// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414935B0_1;
struct Object_14147E280;
struct Object_14147E280_1;
struct Object_14147E280_2;
struct Object_14147E280_3;
struct Object_14147E280_4;
struct Object_14147E280
{
    void* p00;                          // 0x00
};
struct Object_14147E280_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB7];
    unsigned char nD0;                  // 0xD0
};
struct Object_14147E280_2
{
    void* p00;                          // 0x00
};
struct Object_14147E280_3
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};
struct Object_14147E280_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                  // 0xC8
};

void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
int sub_000000014147F2E0(int);   // 0x000000014147F2E0
void* sub_0000000141492FB0(void*);   // 0x0000000141492FB0
void* sub_00000001414935B0(Object_1414935B0_1*);   // 0x00000001414935B0

// 0x000000014147E280
void sub_000000014147E280(Object_14147E280_1* pArg1, int nArg2, int nArg3, int nArg4, Object_14147E280* pArg5, Object_14147E280_2* pArg6)
{
    pArg5->p00 = c_str(&pArg1->n18);
    pArg6->p00 = c_str(&pArg1->nD0);
    int nLocal1 = sub_000000014147F2E0(nArg2);
    void* pLocal2 = pArg1;
    Object_14147E280_3* pLocal3 = (Object_14147E280_3*)sub_0000000141492FB0(pLocal2);
    void* pLocal4 = sub_00000001414935B0((Object_1414935B0_1*)pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_14147E280_3*)(&pLocal3->n118))
    {
        Object_14147E280_4* pLocal5 = (Object_14147E280_4*)pLocal3;
        if (pLocal5->n00 & 1 << nLocal1 && pLocal5->n04 & 1 << nArg3 && pLocal5->n08 & 1 << nArg4)
        {
            if (!sub_00000001403975D0(&pLocal5->n10))
            {
                pArg5->p00 = c_str(&pLocal5->n10);
            }
            if (!sub_00000001403975D0(&pLocal5->nC8))
            {
                pArg6->p00 = c_str(&pLocal5->nC8);
            }
            break;
        }
    }
}
