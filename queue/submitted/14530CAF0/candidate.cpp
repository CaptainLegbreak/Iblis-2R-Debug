// iblis: std:c++17
struct Debug
{
    static void Trap();   // 0x00000001450398C0
};
struct String
{
    const char* c_str() const;   // 0x000000014033DC20
};
struct Value
{
    bool isArray() const;   // 0x0000000145A43600
    bool sub_0000000145A43650() const;   // 0x0000000145A43650
    bool sub_0000000145A433C0() const;   // 0x0000000145A433C0
    unsigned int size() const;   // 0x0000000145A439B0
    const Value& operator[](const char* key) const;   // 0x0000000145A44390
    const Value& operator[](unsigned int index) const;   // 0x0000000145A440C0
    bool isInt() const;   // 0x0000000145A43440
    bool isString() const;   // 0x0000000145A435C0
    bool isUInt() const;   // 0x0000000145A43480
    bool isDouble() const;   // 0x0000000145A43530
    bool isBool() const;   // 0x0000000145A43400
    int asInt() const;   // 0x0000000145A42DF0
    unsigned int asUInt() const;   // 0x0000000145A42F90
    double asDouble() const;   // 0x0000000145A43130
    bool asBool() const;   // 0x0000000145A43250
    const char* asString() const;   // 0x0000000145A42C00
    void* a[2];
};
struct Message;
struct FieldDescriptor
{
    const String& name() const;   // 0x0000000145311420
    int cpp_type() const;   // 0x0000000145311370
    int type() const;   // 0x0000000145311440
};
struct Reflection
{
    virtual void vf0();
    virtual void vf8();
    virtual void vf10();
    virtual void vf18();
    virtual void vf20();
    virtual void vf28();
    virtual void vf30();
    virtual void vf38();
    virtual void vf40();
    virtual void vf48();
    virtual void vf50();
    virtual void vf58();
    virtual void vf60();
    virtual void vf68();
    virtual void vf70();
    virtual void vf78();
    virtual void vf80();
    virtual void vf88();
    virtual void vf90();
    virtual void vf98();
    virtual void vfA0();
    virtual void vfA8();
    virtual void vfB0();
    virtual void vfB8();
    virtual void vfC0();
    virtual void vfC8();
    virtual void vfD0();
    virtual void vfD8();
    virtual void vfE0();
    virtual void vfE8();
    virtual void vfF0();
    virtual void vfF8();
    virtual void vf100();
    virtual void vf108();
    virtual void vf110();
    virtual void vf118();
    virtual void vf120();
    virtual void vf128();
    virtual void vf130();
    virtual void vf138();
    virtual void vf140();
    virtual void vf148();
    virtual void vf150();
    virtual void vf158();
    virtual void vf160();
    virtual void vf168();
    virtual void vf170();
    virtual void vf178();
    virtual void vf180();
    virtual void vf188();
    virtual void vf190();
    virtual void vf198();
    virtual void vf1A0();
    virtual void vf1A8();
    virtual void vf1B0();
    virtual void vf1B8();
    virtual void vf1C0();
    virtual void vf1C8();
    virtual void vf1D0();
    virtual void vf1D8();
    virtual void AddInt32(Message* pMessage, const FieldDescriptor* pField, int value) const;
    virtual void AddInt64(Message* pMessage, const FieldDescriptor* pField, long long value) const;
    virtual void AddUInt32(Message* pMessage, const FieldDescriptor* pField, unsigned int value) const;
    virtual void AddUInt64(Message* pMessage, const FieldDescriptor* pField, unsigned long long value) const;
    virtual void AddFloat(Message* pMessage, const FieldDescriptor* pField, float value) const;
    virtual void AddDouble(Message* pMessage, const FieldDescriptor* pField, double value) const;
    virtual void AddBool(Message* pMessage, const FieldDescriptor* pField, bool value) const;
    virtual void AddString(Message* pMessage, const FieldDescriptor* pField, const char* value) const;
    virtual void vf220();
    virtual Message* NestedMessage(Message* pMessage, const FieldDescriptor* pField, void* pFactory = nullptr) const;
};
struct ConvertFn1 {};
struct ConvertFn2 {};
struct ConvertFn3 {};
struct ConvertFn4 {};
void sub_000000014530C9F0(const Value& json, Message* pMessage, bool bBinary);   // 0x000000014530C9F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530E7E0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, int) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, int (Value::* const& pGet)() const, const Value& json);   // 0x000000014530E7E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530ECC0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, long long) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, const ConvertFn1& get, const Value& json);   // 0x000000014530ECC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530EBF0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, long long) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, int (Value::* const& pGet)() const, const Value& json);   // 0x000000014530EBF0
bool sub_000000014530E980(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, unsigned int) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, unsigned int (Value::* const& pGet)() const, const Value& json);   // 0x000000014530E980
bool sub_000000014530E8B0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, unsigned int) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, int (Value::* const& pGet)() const, const Value& json);   // 0x000000014530E8B0
bool sub_000000014530EF30(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, unsigned long long) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, const ConvertFn2& get, const Value& json);   // 0x000000014530EF30
bool sub_000000014530EE60(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, unsigned long long) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, unsigned int (Value::* const& pGet)() const, const Value& json);   // 0x000000014530EE60
bool sub_000000014530ED90(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, unsigned long long) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, int (Value::* const& pGet)() const, const Value& json);   // 0x000000014530ED90
bool sub_000000014530EB20(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, double) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, double (Value::* const& pGet)() const, const Value& json);   // 0x000000014530EB20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530EA50(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, float) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, const ConvertFn3& get, const Value& json);   // 0x000000014530EA50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530F000(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, bool) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, bool (Value::* const& pGet)() const, const Value& json);   // 0x000000014530F000
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530F0D0(const String& name, const ConvertFn4& set, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, const char* (Value::* const& pGet)() const, const Value& json);   // 0x000000014530F0D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530E710(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, const char*) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, const char* (Value::* const& pGet)() const, const Value& json);   // 0x000000014530E710
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x000000014530CAF0
void sub_000000014530CAF0(Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, const Value& json, bool bBinary)
{
    const Value& array = json[pField->name().c_str()];
    if (!array.isArray())
    {
        if (0 != 1)
            Debug::Trap();
        return;
    }
    bool bMessage = pField->cpp_type() == 10;
    for (unsigned int i = 0; i < array.size(); ++i)
    {
        const Value& value = array[i];
        if (bMessage)
        {
            sub_000000014530C9F0(value, pReflection->NestedMessage(pMessage, pField), bBinary);
        }
        else
        {
            switch (pField->cpp_type())
            {
        case 1:
            sub_000000014530E7E0(pField->name(), &Reflection::AddInt32, pMessage, pReflection, pField, &Value::isInt, &Value::asInt, value);
            break;
        case 2:
            sub_000000014530ECC0(pField->name(), &Reflection::AddInt64, pMessage, pReflection, pField, &Value::isString, ConvertFn1{}, value) || sub_000000014530EBF0(pField->name(), &Reflection::AddInt64, pMessage, pReflection, pField, &Value::isInt, &Value::asInt, value);
            break;
        case 3:
            sub_000000014530E980(pField->name(), &Reflection::AddUInt32, pMessage, pReflection, pField, &Value::isUInt, &Value::asUInt, value) || sub_000000014530E8B0(pField->name(), &Reflection::AddUInt32, pMessage, pReflection, pField, &Value::isInt, &Value::asInt, value);
            break;
        case 4:
            sub_000000014530EF30(pField->name(), &Reflection::AddUInt64, pMessage, pReflection, pField, &Value::isString, ConvertFn2{}, value) || sub_000000014530EE60(pField->name(), &Reflection::AddUInt64, pMessage, pReflection, pField, &Value::isUInt, &Value::asUInt, value) || sub_000000014530ED90(pField->name(), &Reflection::AddUInt64, pMessage, pReflection, pField, &Value::isInt, &Value::asInt, value);
            break;
        case 5:
            sub_000000014530EB20(pField->name(), &Reflection::AddDouble, pMessage, pReflection, pField, &Value::isDouble, &Value::asDouble, value);
            break;
        case 6:
            sub_000000014530EA50(pField->name(), &Reflection::AddFloat, pMessage, pReflection, pField, &Value::isDouble, ConvertFn3{}, value);
            break;
        case 7:
            sub_000000014530F000(pField->name(), &Reflection::AddBool, pMessage, pReflection, pField, &Value::isBool, &Value::asBool, value);
            break;
        case 9:
            if (pField->type() == 12 && bBinary)
                sub_000000014530F0D0(pField->name(), ConvertFn4{}, pMessage, pReflection, pField, &Value::isString, &Value::asString, json);
            else
                sub_000000014530E710(pField->name(), &Reflection::AddString, pMessage, pReflection, pField, &Value::isString, &Value::asString, value);
            break;
        default:
            if (0 != 1)
                Debug::Trap();
            break;
            }
        }
    }
}
