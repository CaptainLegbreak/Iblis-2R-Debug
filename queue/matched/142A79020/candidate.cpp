// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A79020;
struct Object_142A79020_1;
struct Object_142A79020_2;
struct Object_142A79020_3;
struct Object_142A79020_4;
struct Object_142A79020_5;
struct Object_142A79020_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142A79020_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142A79020_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142A79020_2
{
    void* _unk0x00[3];
};
struct Object_142A79020_1
{
    void* _unk0x00[3];
};
struct Object_142A79020
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000142A747C0(void*);   // 0x0000000142A747C0
void* sub_0000000142A769D0(int, void*, void*);   // 0x0000000142A769D0
void* sub_0000000142A78110(int, void*, void*);   // 0x0000000142A78110
bool sub_0000000142A7A2C0(void*, void*);   // 0x0000000142A7A2C0
void* sub_0000000142A911D0(void*);   // 0x0000000142A911D0
void* sub_0000000142A91810(void*);   // 0x0000000142A91810
void* sub_0000000142A96D50(void*);   // 0x0000000142A96D50

// 0x0000000142A79020
void* sub_0000000142A79020(int nArg1, Object_142A79020* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142A911D0(&pArg2->n08);
    Object_142A79020_1 tLocal2;
    Object_142A79020_2 tLocal3;
    unsigned char* pLocal4;
    unsigned char* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (unsigned char*)sub_0000000140335550((void*)1, &((Object_142A79020_3*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(unsigned char*)sub_0000000142A747C0(pLocal1);
        break;
    case 1:
        pLocal4 = (unsigned char*)sub_0000000140335550((void*)1, &((Object_142A79020_4*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(unsigned char*)sub_0000000142A91810(pLocal1);
        break;
    case 3:
        return sub_0000000142A7A2C0(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000142A769D0 : (void*)sub_0000000142A78110;
        ((Object_142A79020_5*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_142A79020_2*)sub_0000000142A96D50(&tLocal2);
        *(Object_142A79020_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
