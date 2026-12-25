// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14052F930;
struct Object_14052F930
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xF];
    float fC8;                          // 0xC8
    float fCC;                          // 0xCC
    int nD0;                            // 0xD0
    float fD4;                          // 0xD4
    int nD8;                            // 0xD8
    float fDC;                          // 0xDC
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_000000014052F480(void*);   // 0x000000014052F480

// 0x000000014052F930
void* sub_000000014052F930(Object_14052F930* pArg1)
{
    sub_000000014052EE80(&pArg1->n00);
    sub_000000014052F480(&pArg1->nB8);
    pArg1->fC8 = 0.0f;
    pArg1->fCC = 0.0f;
    pArg1->nD0 = 0;
    pArg1->fD4 = 0.0f;
    pArg1->nD8 = 0;
    pArg1->fDC = 0.0f;
    return pArg1;
}
