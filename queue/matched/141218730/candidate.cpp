// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141218730;
struct Object_141218730_1;
struct Object_141218730_2;
struct Object_141218730_3;
struct Object_141218730_4;
struct Object_141218730_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141218730_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141218730_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141218730_1
{
    void* _unk0x00[3];
};
struct Object_141218730
{
    void* _unk0x00[3];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141205350(int, void*, void*);   // 0x0000000141205350
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001412156F0(int, void*, void*);   // 0x00000001412156F0
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014121E120(void*, void*);   // 0x000000014121E120
void* sub_0000000141299650(void*);   // 0x0000000141299650
void* Element_1411C5A50(void*, void*);   // 0x00000001412C06A0
void* sub_00000001413AADE0(void*, int);   // 0x00000001413AADE0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141218730
void* sub_0000000141218730(int nArg1, Object_141218730_3* pArg2, void* pArg3)
{
    Object_141218730 tLocal1;
    Object_141218730_1 tLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    switch (nArg1)
    {
    case 0:
        pLocal6 = operator new(112);
        ((Object_141218730_2*)sub_0000000140689410(pArg3))->p08 = pLocal6 ? Element_1411C5A50(pLocal6, pArg2->p08) : nullptr;
        break;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000141205350 : (void*)sub_00000001412156F0;
    case 1:
        pLocal4 = pArg2->p08;
        ((Object_141218730_4*)sub_0000000140689410(pArg3))->p08 = pLocal4;
        break;
    case 2:
        pLocal5 = pArg2->p08;
        if (pLocal5)
            pLocal3 = sub_00000001413AADE0(pLocal5, 1);
        else
            pLocal3 = nullptr;
        break;
    case 3:
        return sub_000000014121E120(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_141218730_1*)sub_0000000141299650(&tLocal1);
        *(Object_141218730_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
