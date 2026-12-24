// Returns the byte at +0x109 of the object it is given.

struct sub_0000000143D0BD90_Object
{
    char _unk0x000[0x109];
    unsigned char nField109;                         // +0x109
};

// 0x0000000143D0BD90
unsigned char sub_0000000143D0BD90(const sub_0000000143D0BD90_Object* pObject)
{
    return pObject->nField109;
}
