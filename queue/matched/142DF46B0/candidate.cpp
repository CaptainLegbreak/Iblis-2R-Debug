// Runs 0x144646DA0 on the object, then destroys its buffer.
struct sub_0000000142DF46B0_Buffer
{
    void* pData;                                     // +0x00
    unsigned long long nSize;                        // +0x08
    long long nCapacity;                             // +0x10

    ~sub_0000000142DF46B0_Buffer();   // 0x0000000142DF52B0
};

struct sub_0000000142DF46B0_Object
{
    char _unk0x00[0x10];
    sub_0000000142DF46B0_Buffer tBuffer;             // +0x10

    ~sub_0000000142DF46B0_Object();
};

void sub_0000000144646DA0(sub_0000000142DF46B0_Object* pObject);   // 0x0000000144646DA0

// 0x0000000142DF46B0
sub_0000000142DF46B0_Object::~sub_0000000142DF46B0_Object()
{
    sub_0000000144646DA0(this);
}
