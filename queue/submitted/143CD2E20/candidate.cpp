// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CD60E0;
struct Object_143CD2E20;
struct Object_143CD60E0
{
    Object_143CD60E0(void*);   // 0x0000000143CD60E0
    Object_143CD60E0(const Object_143CD60E0&);
    void* _unk0x00[29];
};
struct Object_143CD2E20
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};

bool sub_0000000143CD7D20(void**, Object_143CD60E0);   // 0x0000000143CD7D20
// iblis: differs an object is passed by value

// 0x0000000143CD2E20
void* sub_0000000143CD2E20(Object_143CD2E20* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_143CD2E20*)(&pArg1->nE8))
    {
        if (sub_0000000143CD7D20(&pArg3, Object_143CD60E0(pArg1)))
        {
            break;
        }
    }
    return pArg1;
}
