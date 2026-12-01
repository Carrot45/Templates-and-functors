#ifndef TABLE_H
#define TABLE_H

#include <vector>
#include <utility>
#include <stdexcept>
#include <cstddef>

template <typename T>
class table
{
private:
    std::vector<std::vector<T>> data;
    size_t rows;
    size_t cols;

    template <typename RowType>
    class RowProxy
    {
    private:
        RowType& row; 
    public:
        RowProxy(RowType& r) : row(r) {}

        auto& operator[](size_t col_index) const
        {
            if (col_index >= row.size())
            {
                throw std::out_of_range("Column index out of range");
            }
            return row[col_index];
        }
    };

public:
    table(size_t rows, size_t cols)
        : rows(rows), cols(cols), data(rows, std::vector<T>(cols))
    {}

    // Неконстантная версия
    auto operator[](size_t row_index)
    {
        if (row_index >= rows)
        {
            throw std::out_of_range("Row index out of range");
        }
        return RowProxy<std::vector<T>>(data[row_index]);
    }

    // Константная версия
    auto operator[](size_t row_index) const
    {
        if (row_index >= rows)
        {
            throw std::out_of_range("Row index out of range");
        }
        return RowProxy<const std::vector<T>>(data[row_index]);
    }

    std::pair<size_t, size_t> Size() const
    {
        return { rows, cols };
    }
};

#endif
