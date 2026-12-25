// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433B86F0;
struct Object_1433B86F0_1;
struct Object_1433B86F0
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};
struct Object_1433B86F0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

void sub_00000001433BA3F0(void*, void*);   // 0x00000001433BA3F0
bool sub_00000001433BA6E0(void*, void*);   // 0x00000001433BA6E0
void* sub_00000001433BABC0(void*);   // 0x00000001433BABC0
void* sub_00000001433BD330(void*, void*);   // 0x00000001433BD330
void sub_00000001433BD4C0(void*, void*, void*);   // 0x00000001433BD4C0

// 0x00000001433B86F0
bool sub_00000001433B86F0(Object_1433B86F0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_00000001433BD4C0(&pArg1->n118, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_00000001433BA6E0(&pLocal1, sub_00000001433BD330(&pArg1->n118, &pLocal2)))
    {
        return false;
    }
    sub_00000001433BA3F0(pArg3, &((Object_1433B86F0_1*)sub_00000001433BABC0(&pLocal1))->n80);
    return true;
}
