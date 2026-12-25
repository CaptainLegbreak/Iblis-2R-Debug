// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14487A970;
struct Object_14487A970
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
};

void sub_000000014486F340(void*, void*, int, void*);   // 0x000000014486F340
void* sub_00000001448764D0(void*);   // 0x00000001448764D0

// 0x000000014487A970
void sub_000000014487A970(Object_14487A970* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448764D0(&pArg1->n30);
    int nLocal3 = pArg1->n28;
    sub_000000014486F340(pLocal1, &pArg1->n08, nLocal3, pLocal2);
}
