// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14488C0B0;
struct Object_14488C0B0
{
    long long _unk0x00[10];
};

float sub_000000014033A980(void*);   // 0x000000014033A980
void* sub_0000000143CD36C0(void*, void*, void*);   // 0x0000000143CD36C0
void sub_00000001448A67E0(void*, void*);   // 0x00000001448A67E0

// 0x000000014488C0B0
void* sub_000000014488C0B0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    Object_14488C0B0 tLocal2;
    sub_00000001448A67E0(pLocal1, sub_0000000143CD36C0(&tLocal2, pArg2, pArg3));
    sub_000000014033A980(&tLocal2);
    return pArg1;
}
