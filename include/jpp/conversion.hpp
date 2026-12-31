#pragma once

#include "jpp/object.hpp"

namespace jpp
{
    class array;

    class conversion
    {
    public:
        conversion( const jpp::object & _obj );
        conversion( json_t * _obj );
        ~conversion();

    public:
        operator jpp::array() const;
        operator jpp::object() const;

    public:
        const jpp::object * operator -> () const;

    protected:
        jpp::object m_obj;
    };
}