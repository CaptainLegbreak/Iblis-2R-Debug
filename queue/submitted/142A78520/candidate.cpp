// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A77570_2;
struct Object_142A78520;
struct Object_142A78520_1;
struct Object_142A78520_2;
struct Object_142A78520_3;
struct Object_142A78520_4;
struct Object_142A78520_5;
struct Object_142A78520_6;
struct Object_142A78520_7;
struct Object_142A78520_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142A78520_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142A78520_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142A78520_4
{
    char _unk0x00[0x2];
};
struct Object_142A78520_3
{
    char _unk0x00[0x2];
};
struct Object_142A78520_2
{
    void* _unk0x00[3];
};
struct Object_142A78520_1
{
    void* _unk0x00[3];
};
struct Object_142A78520
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001412655A0(void*);   // 0x00000001412655A0
void* sub_0000000141299890(void*);   // 0x0000000141299890
void* sub_0000000142A74720(void*);   // 0x0000000142A74720
void* sub_0000000142A75E30(int, void*, void*);   // 0x0000000142A75E30
void* sub_0000000142A77570(int, Object_142A77570_2*, void*);   // 0x0000000142A77570
bool sub_0000000142A7A140(void*, void*);   // 0x0000000142A7A140
void* sub_0000000142A911C0(void*);   // 0x0000000142A911C0

// 0x0000000142A78520
void* sub_0000000142A78520(int nArg1, Object_142A78520* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142A911C0(&pArg2->n08);
    Object_142A78520_1 tLocal2;
    Object_142A78520_2 tLocal3;
    Object_142A78520_3* pLocal4;
    Object_142A78520_4* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (Object_142A78520_4*)sub_0000000140335550((void*)2, &((Object_142A78520_5*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(Object_142A78520_4*)sub_0000000142A74720(pLocal1);
        break;
    case 1:
        pLocal4 = (Object_142A78520_3*)sub_0000000140335550((void*)2, &((Object_142A78520_6*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(Object_142A78520_3*)sub_00000001412655A0(pLocal1);
        break;
    case 3:
        return sub_0000000142A7A140(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000142A75E30 : (void*)sub_0000000142A77570;
        ((Object_142A78520_7*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_142A78520_2*)sub_0000000141299890(&tLocal2);
        *(Object_142A78520_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
