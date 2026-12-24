// Constructor: 0x141C063C0 builds the object from the source.

struct sub_00000001411D0E30_Object
{
    void* pValue;                                    // +0x00

    sub_00000001411D0E30_Object(void* pSource);
};

void sub_00000001411D8AB0(void* pSource, sub_00000001411D0E30_Object* pObject);   // 0x00000001411D8AB0

// 0x00000001411D0E30
sub_00000001411D0E30_Object::sub_00000001411D0E30_Object(void* pSource)
{
    sub_00000001411D8AB0(pSource, this);
}
