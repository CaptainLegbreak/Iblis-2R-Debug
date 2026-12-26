// sajson (Domino's copy): parser::parse
// iblis: std:c++17
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

enum type : unsigned char
{
    TYPE_INTEGER,
    TYPE_DOUBLE,
    TYPE_NULL,
    TYPE_FALSE,
    TYPE_TRUE,
    TYPE_STRING,
    TYPE_ARRAY,
    TYPE_OBJECT,
};

static const size_t ROOT_MARKER = 0x1FFFFFFFFFFFFFFFull;

size_t make_element(type t, size_t value);   // 0x00000001418D30B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
size_t get_element_value(size_t s);   // 0x00000001418D2150
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
type get_element_type(size_t s);   // 0x00000001418D2130
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

struct error_result
{
    error_result();
    operator bool() const;   // 0x00000001418CE410
    char a[1];
};

struct stack_head
{
    stack_head(const stack_head&);
    ~stack_head();   // 0x00000001418CE3D0
    bool push(size_t element);   // 0x00000001418D67F0
    size_t* reserve(size_t amount, bool* success);   // 0x00000001418D6A60
    void reset(size_t new_top);   // 0x00000001418D6AF0
    size_t get_size();   // 0x00000001418D2660
    size_t* get_top();   // 0x00000001418D2740
    size_t* get_pointer_from_offset(size_t offset);   // 0x00000001418D25B0
    void* p[3];
};

struct allocator_type
{
    stack_head get_stack_head(bool* success);   // 0x00000001418D2690
    size_t get_write_offset();   // 0x00000001418D2820
    size_t* reserve(size_t size, bool* success);   // 0x00000001418D69D0
    void* p[4];
};

struct mutable_string_view
{
    char* get_data() const;   // 0x00000001418D1FB0
    void* p[4];
};

enum error
{
    ERROR_0,
    ERROR_OUT_OF_MEMORY,
    ERROR_UNEXPECTED_END,
    ERROR_MISSING_ROOT_ELEMENT,
    ERROR_BAD_ROOT,
    ERROR_EXPECTED_COMMA,
    ERROR_MISSING_OBJECT_KEY,
    ERROR_EXPECTED_COLON,
    ERROR_EXPECTED_END_OF_INPUT,
    ERROR_UNEXPECTED_COMMA,
    ERROR_EXPECTED_VALUE,
};

struct number_result
{
    char* p;
    type t;
};

struct parser
{
    mutable_string_view input;
    allocator_type allocator;
    type root_type;

    bool parse();
    error_result oom(char* p);   // 0x00000001418D32B0
    error_result make_error(char* p, error code, int arg = 0);   // 0x00000001418D30E0
    error_result unexpected_end();   // 0x00000001418D6CC0
    char* skip_whitespace(char* p);   // 0x00000001418D6B20
    bool install_object(size_t* base, size_t* end);   // 0x00000001418D2B40
    bool install_array(size_t* base, size_t* end);   // 0x00000001418D2960
    char* parse_string(char* p, size_t* tag);   // 0x00000001418D55A0
    char* parse_null(char* p);   // 0x00000001418D4650
    char* parse_false(char* p);   // 0x00000001418D44F0
    char* parse_true(char* p);   // 0x00000001418D6660
    number_result parse_number(char* p);   // 0x00000001418D4770
};
struct parser_end
{
    error_result unexpected_end(char* p);   // 0x00000001418D6C70
};

// 0x00000001418D3300
bool parser::parse()
{
    char* p = input.get_data();

    bool success;
    stack_head stack = allocator.get_stack_head(&success);
    if (!success)
    {
        return oom(p);
    }

    p = skip_whitespace(p);
    if (!p)
    {
        return make_error(p, ERROR_MISSING_ROOT_ELEMENT);
    }

    size_t current_base = stack.get_size();
    type current_structure_type;
    if (*p == '[')
    {
        current_structure_type = TYPE_ARRAY;
        bool s = stack.push(make_element(current_structure_type, ROOT_MARKER));
        if (!s)
        {
            return oom(p);
        }
        goto array_close_or_element;
    }
    else if (*p == '{')
    {
        current_structure_type = TYPE_OBJECT;
        bool s = stack.push(make_element(current_structure_type, ROOT_MARKER));
        if (!s)
        {
            return oom(p);
        }
        goto object_close_or_element;
    }
    else
    {
        return make_error(p, ERROR_BAD_ROOT);
    }

    size_t pop_element;

    if (0)
    {
    array_close_or_element:
        p = skip_whitespace(p + 1);
        if (!p)
        {
            return unexpected_end();
        }
        if (*p == ']')
        {
            goto pop_array;
        }
        else
        {
            goto next_element;
        }
        __assume(0);

    object_close_or_element:
        p = skip_whitespace(p + 1);
        if (!p)
        {
            return unexpected_end();
        }
        if (*p == '}')
        {
            goto pop_object;
        }
        else
        {
            goto object_key;
        }
        __assume(0);

    structure_close_or_comma:
        p = skip_whitespace(p);
        if (!p)
        {
            return unexpected_end();
        }

        if (current_structure_type == TYPE_ARRAY)
        {
            if (*p == ']')
            {
                goto pop_array;
            }
            else
            {
                if (*p != ',')
                {
                    return make_error(p, ERROR_EXPECTED_COMMA);
                }
                ++p;
                goto next_element;
            }
        }
        else
        {
            (void)((!!(current_structure_type == TYPE_OBJECT)) || (_wassert(L"current_structure_type == TYPE_OBJECT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\external\\sajson\\sajson.h", 0x6B0), 0));
            if (*p == '}')
            {
                goto pop_object;
            }
            else
            {
                if (*p != ',')
                {
                    return make_error(p, ERROR_EXPECTED_COMMA);
                }
                ++p;
                goto object_key;
            }
        }
        __assume(0);

    pop_object:
    {
        ++p;
        size_t* base_ptr = stack.get_pointer_from_offset(current_base);
        pop_element = *base_ptr;
        if (!install_object(base_ptr + 1, stack.get_top()))
        {
            return oom(p);
        }
        goto pop;
    }

    pop_array:
    {
        ++p;
        size_t* base_ptr = stack.get_pointer_from_offset(current_base);
        pop_element = *base_ptr;
        if (!install_array(base_ptr + 1, stack.get_top()))
        {
            return oom(p);
        }
        goto pop;
    }

    object_key:
    {
        p = skip_whitespace(p);
        if (!p)
        {
            return unexpected_end();
        }
        if (*p != '"')
        {
            return make_error(p, ERROR_MISSING_OBJECT_KEY);
        }
        bool success_;
        size_t* out = stack.reserve(2, &success_);
        if (!success_)
        {
            return oom(p);
        }
        p = parse_string(p, out);
        if (!p)
        {
            return false;
        }
        p = skip_whitespace(p);
        if (!p || *p != ':')
        {
            return make_error(p, ERROR_EXPECTED_COLON);
        }
        ++p;
        goto next_element;
    }

    next_element:
        p = skip_whitespace(p);
        if (!p)
        {
            return unexpected_end();
        }

        type value_type_result;
        switch (*p)
        {
        case 0:
            return ((parser_end*)this)->unexpected_end(p);
        case 'n':
            p = parse_null(p);
            if (!p)
            {
                return false;
            }
            value_type_result = TYPE_NULL;
            break;
        case 'f':
            p = parse_false(p);
            if (!p)
            {
                return false;
            }
            value_type_result = TYPE_FALSE;
            break;
        case 't':
            p = parse_true(p);
            if (!p)
            {
                return false;
            }
            value_type_result = TYPE_TRUE;
            break;
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
        case '-':
        {
            number_result result = parse_number(p);
            p = result.p;
            if (!p)
            {
                return false;
            }
            value_type_result = result.t;
            break;
        }
        case '"':
        {
            bool success_;
            size_t* string_tag = allocator.reserve(2, &success_);
            if (!success_)
            {
                return oom(p);
            }
            p = parse_string(p, string_tag);
            if (!p)
            {
                return false;
            }
            value_type_result = TYPE_STRING;
            break;
        }
        case '[':
        {
            size_t previous_base = current_base;
            current_base = stack.get_size();
            bool s = stack.push(make_element(current_structure_type, previous_base));
            if (!s)
            {
                return oom(p);
            }
            current_structure_type = TYPE_ARRAY;
            goto array_close_or_element;
        }
        case '{':
        {
            size_t previous_base = current_base;
            current_base = stack.get_size();
            bool s = stack.push(make_element(current_structure_type, previous_base));
            if (!s)
            {
                return oom(p);
            }
            current_structure_type = TYPE_OBJECT;
            goto object_close_or_element;
        }
        pop:
        {
            size_t parent = get_element_value(pop_element);
            if (parent == ROOT_MARKER)
            {
                root_type = current_structure_type;
                p = skip_whitespace(p);
                if (p)
                {
                    return make_error(p, ERROR_EXPECTED_END_OF_INPUT);
                }
                return true;
            }
            stack.reset(current_base);
            current_base = parent;
            value_type_result = current_structure_type;
            current_structure_type = get_element_type(pop_element);
            break;
        }
        case ',':
            return make_error(p, ERROR_UNEXPECTED_COMMA);
        default:
            return make_error(p, ERROR_EXPECTED_VALUE);
        }

        bool s = stack.push(make_element(value_type_result, allocator.get_write_offset()));
        if (!s)
        {
            return oom(p);
        }
        goto structure_close_or_comma;
    }
    __assume(0);
}
