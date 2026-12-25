// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403AC3E0;
struct Object_1403AC3E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
};

void* sub_00000001403AAB90(void*, void*, void*);   // 0x00000001403AAB90

// 0x00000001403AC3E0
void* sub_00000001403AC3E0(Object_1403AC3E0* pArg1, void* pArg2)
{
    sub_00000001403AAB90(pArg2, pArg1, (char*)pArg1->p10 + pArg1->n18);
    return pArg2;
}
