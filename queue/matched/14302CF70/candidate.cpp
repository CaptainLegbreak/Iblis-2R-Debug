// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14302CF70;
struct Object_14302CF70_1;
struct Object_14302CF70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    void* p48;                          // 0x48
};
struct Object_14302CF70_1
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    void* p48;                          // 0x48
};

void sub_000000014302D3A0(void*, void*);   // 0x000000014302D3A0
void sub_000000014302D3F0(void*, void*);   // 0x000000014302D3F0

// 0x000000014302CF70
void* sub_000000014302CF70(Object_14302CF70_1* pArg1, Object_14302CF70* pArg2)
{
    void* pLocal1 = pArg1;
    sub_000000014302D3F0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n38;
    sub_000000014302D3A0(pLocal2, &pArg2->n38);
    pArg1->p48 = pArg2->p48;
    return pArg1;
}
