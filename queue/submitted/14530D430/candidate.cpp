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
    virtual void AddInt32(Message* pMessage, const FieldDescriptor* pField, int value) const;
    virtual void AddInt64(Message* pMessage, const FieldDescriptor* pField, long long value) const;
    virtual void AddUInt32(Message* pMessage, const FieldDescriptor* pField, unsigned int value) const;
    virtual void AddUInt64(Message* pMessage, const FieldDescriptor* pField, unsigned long long value) const;
    virtual void AddFloat(Message* pMessage, const FieldDescriptor* pField, float value) const;
    virtual void AddDouble(Message* pMessage, const FieldDescriptor* pField, double value) const;
    virtual void AddBool(Message* pMessage, const FieldDescriptor* pField, bool value) const;
    virtual void AddString(Message* pMessage, const FieldDescriptor* pField, const char* value) const;
    virtual void vf118();
    virtual Message* NestedMessage(Message* pMessage, const FieldDescriptor* pField, void* pFactory = nullptr) const;
};
struct ConvertFn1 {};
struct ConvertFn2 {};
struct ConvertFn3 {};
struct ConvertFn4 {};
void sub_000000014530C9F0(const Value& json, Message* pMessage, bool bBinary);   // 0x000000014530C9F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530F2A0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, int) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, int (Value::* const& pGet)() const, const Value& json);   // 0x000000014530F2A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530F8A0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, long long) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, const ConvertFn1& get, const Value& json);   // 0x000000014530F8A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530F7A0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, long long) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, int (Value::* const& pGet)() const, const Value& json);   // 0x000000014530F7A0
bool sub_000000014530F4A0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, unsigned int) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, unsigned int (Value::* const& pGet)() const, const Value& json);   // 0x000000014530F4A0
bool sub_000000014530F3A0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, unsigned int) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, int (Value::* const& pGet)() const, const Value& json);   // 0x000000014530F3A0
bool sub_000000014530FBA0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, unsigned long long) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, const ConvertFn2& get, const Value& json);   // 0x000000014530FBA0
bool sub_000000014530FAA0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, unsigned long long) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, unsigned int (Value::* const& pGet)() const, const Value& json);   // 0x000000014530FAA0
bool sub_000000014530F9A0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, unsigned long long) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, int (Value::* const& pGet)() const, const Value& json);   // 0x000000014530F9A0
bool sub_000000014530F6A0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, double) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, double (Value::* const& pGet)() const, const Value& json);   // 0x000000014530F6A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530F5A0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, float) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, const ConvertFn3& get, const Value& json);   // 0x000000014530F5A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530FCA0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, bool) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, bool (Value::* const& pGet)() const, const Value& json);   // 0x000000014530FCA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530FDA0(const String& name, const ConvertFn4& set, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, const char* (Value::* const& pGet)() const, const Value& json);   // 0x000000014530FDA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014530F1A0(const String& name, void (Reflection::* const& pSet)(Message*, const FieldDescriptor*, const char*) const, Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, bool (Value::* const& pCheck)() const, const char* (Value::* const& pGet)() const, const Value& json);   // 0x000000014530F1A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x000000014530D430
void sub_000000014530D430(Message* pMessage, const Reflection* pReflection, const FieldDescriptor* pField, const Value& json, bool bBinary)
{
    if (!json.sub_0000000145A43650() || json.sub_0000000145A433C0())
        return;
    if (pField->cpp_type() == 10)
    {
        const Value& value = json[pField->name().c_str()];
        if (value.sub_0000000145A43650() && !value.sub_0000000145A433C0())
            sub_000000014530C9F0(value, pReflection->NestedMessage(pMessage, pField), bBinary);
    }
    else
    {
        switch (pField->cpp_type())
        {
        case 1:
            sub_000000014530F2A0(pField->name(), &Reflection::AddInt32, pMessage, pReflection, pField, &Value::isInt, &Value::asInt, json);
            break;
        case 2:
            sub_000000014530F8A0(pField->name(), &Reflection::AddInt64, pMessage, pReflection, pField, &Value::isString, ConvertFn1{}, json) || sub_000000014530F7A0(pField->name(), &Reflection::AddInt64, pMessage, pReflection, pField, &Value::isInt, &Value::asInt, json);
            break;
        case 3:
            sub_000000014530F4A0(pField->name(), &Reflection::AddUInt32, pMessage, pReflection, pField, &Value::isUInt, &Value::asUInt, json) || sub_000000014530F3A0(pField->name(), &Reflection::AddUInt32, pMessage, pReflection, pField, &Value::isInt, &Value::asInt, json);
            break;
        case 4:
            sub_000000014530FBA0(pField->name(), &Reflection::AddUInt64, pMessage, pReflection, pField, &Value::isString, ConvertFn2{}, json) || sub_000000014530FAA0(pField->name(), &Reflection::AddUInt64, pMessage, pReflection, pField, &Value::isUInt, &Value::asUInt, json) || sub_000000014530F9A0(pField->name(), &Reflection::AddUInt64, pMessage, pReflection, pField, &Value::isInt, &Value::asInt, json);
            break;
        case 5:
            sub_000000014530F6A0(pField->name(), &Reflection::AddDouble, pMessage, pReflection, pField, &Value::isDouble, &Value::asDouble, json);
            break;
        case 6:
            sub_000000014530F5A0(pField->name(), &Reflection::AddFloat, pMessage, pReflection, pField, &Value::isDouble, ConvertFn3{}, json);
            break;
        case 7:
            sub_000000014530FCA0(pField->name(), &Reflection::AddBool, pMessage, pReflection, pField, &Value::isBool, &Value::asBool, json);
            break;
        case 9:
            if (pField->type() == 12 && bBinary)
                sub_000000014530FDA0(pField->name(), ConvertFn4{}, pMessage, pReflection, pField, &Value::isString, &Value::asString, json);
            else
                sub_000000014530F1A0(pField->name(), &Reflection::AddString, pMessage, pReflection, pField, &Value::isString, &Value::asString, json);
            break;
        }
    }
}
