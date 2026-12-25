// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435B3F20;
struct Object_1435B4040;
struct Object_14356E690;
struct Object_14356E690
{
    void* _unk0x00[7];
};

void* GetAllocator();   // 0x0000000143537290
void sub_00000001435B3F20(Object_1435B3F20*);   // 0x00000001435B3F20
void sub_00000001435B3F60(void*, void*);   // 0x00000001435B3F60
bool sub_00000001435B3FF0(void*, void*, int);   // 0x00000001435B3FF0
bool sub_00000001435B4040(Object_1435B4040*, void*, bool(*)(void*,void*), void*);   // 0x00000001435B4040

// 0x000000014356E690
bool sub_000000014356E690(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_14356E690 tLocal1;
    sub_00000001435B3F60(&tLocal1, GetAllocator());
    E8 nLocal2 = (E8)(unsigned char)sub_00000001435B3FF0(&tLocal1, pArg1, nArg2);
    if (nLocal2 != E8())
    {
        unsigned char nLocal3 = (unsigned char)nLocal2;
        sub_00000001435B3F20((Object_1435B3F20*)(&tLocal1));
        return *(bool*)&nLocal3;
    }
    unsigned char nLocal4 = (unsigned char)sub_00000001435B4040((Object_1435B4040*)(&tLocal1), pArg3, (bool(*)(void*,void*))pArg4, pArg5);
    sub_00000001435B3F20((Object_1435B3F20*)(&tLocal1));
    return *(bool*)&nLocal4;
}
