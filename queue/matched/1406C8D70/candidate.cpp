// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406C8D70;
struct Object_1406C8D70;
struct Object_1406C8D70_2;
struct Object_1406C8D70_3;
struct Object_1406C8D70
{
    void* _unk0x00[2];
};
struct Object_1406C8D70_2
{
    void* _unk0x00[2];
};
struct Object_1406C8D70_3
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
};

void* sub_00000001406C7A80(void*, void*, void*);   // 0x00000001406C7A80
unsigned char sub_00000001406C8C90(void*, void*);   // 0x00000001406C8C90
void* sub_00000001406C8F80(void*);   // 0x00000001406C8F80
void* sub_00000001406C91B0(void*);   // 0x00000001406C91B0
void* sub_00000001406C9C60(void*);   // 0x00000001406C9C60

// 0x00000001406C8D70
void* sub_00000001406C8D70(void* pArg1, void* pArg2)
{
    if (sub_00000001406C9C60(pArg2) > sub_00000001406C9C60(pArg1))
    {
        return 0;
    }
    unsigned long long nLocal1 = (unsigned long long)sub_00000001406C8F80(pArg1);
    void* pLocal2 = (void*)((char*)sub_00000001406C91B0(pArg1) - (char*)sub_00000001406C9C60(pArg2));
    for (; ; ++nLocal1)
    {
        Object_1406C8D70 tLocal3;
        tLocal3 = *(Object_1406C8D70*)pArg2;
        Object_1406C8D70_2 tLocal5;
        void* pLocal4 = &tLocal5;
        Object_1406C8D70_3 tLocal6;
        *(Object_1406C8D70*)(&tLocal6) = *(Object_1406C8D70*)sub_00000001406C7A80(pLocal4, (void*)nLocal1, sub_00000001406C9C60(pArg2));
        *(Object_1406C8D70*)(&tLocal6.n18) = tLocal3;
        *(Object_1406C8D70*)(&tLocal6.n28) = *(Object_1406C8D70*)(&tLocal6);
        if (sub_00000001406C8C90(&tLocal6.n28, &tLocal6.n18))
        {
            return (void*)nLocal1;
        }
        if ((void*)nLocal1 == pLocal2)
        {
            break;
        }
    }
    return 0;
}
