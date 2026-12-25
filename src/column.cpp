#include "column.hpp"

ColumnMetadata::ColumnMetadata(std::string name, DataType dataType)
    : name(name), dataType(dataType)
{
}

std::string ColumnMetadata::convertDataTypeToString() const
    {
        switch(dataType)
        {
            case ColumnMetadata::DataType::INT:
                return "INT";
            case ColumnMetadata::DataType::DOUBLE:
                return "DOUBLE";
            case ColumnMetadata::DataType::STRING:
                return "STRING";
            default:
                return "UNKNOWN";
        }
    }