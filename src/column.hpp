#pragma once
#include <string>

class ColumnMetadata
{
public:
    enum class DataType
    {
        INT,
        DOUBLE, 
        STRING
    };

private:
    std::string name;
    DataType dataType;

public:
    ColumnMetadata(std::string name, DataType dataType);

    std::string getName() const
    {
        return name;
    }

    DataType getDataType() const
    {
        return dataType;
    }

    std::string convertDataTypeToString() const;
};