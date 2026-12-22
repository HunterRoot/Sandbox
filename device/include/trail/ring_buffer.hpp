#pragma once

#include <cstddef>
#include <array>
#include <stdexcept>

//
template<typename T, std::size_t Capacity>

class RingBuffer
{
    //
    public:
        push(const T& item)
        {
            if (count == capacity)
            {
                throw std::overflow_error("Ring buffer is full");
            }
            else
            {
                buffer[head] = item;
                head = (head + 1) % capacity;
                ++count;
            }
        };
        std::size_t& size()
        {
            return count;
        };
        bool full()
        {
            if (count == capacity)
            {
                return true;
            }
            else
            {
                return false;
            }
        };
        std::size_t& at(int i)
        {
            if (i < 0 || i >= count)
            {
                throw std::out_of_range("Index out of range");
            }
            else
            {
                return buffer[(tail + i) % capacity];
            }
        };
        std::size_t& oldest()
        {
            return at(0);
        };
        std::size_t& newest()
        {
            return at(count - 1);
        };
    private:
        std::array<T, Capacity> buffer;
        size_t head;
        size_t tail;
        size_t count;
};