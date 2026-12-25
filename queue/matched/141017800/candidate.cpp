// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141017800;
struct Object_141017800
{
    long long _unk0x00[32];
};

void* sub_00000001410173D0(unsigned char, void*);   // 0x00000001410173D0
void sub_0000000143777790(void*, void*, unsigned char);   // 0x0000000143777790
void sub_0000000143777F70(void*, void*, void*, void*);   // 0x0000000143777F70

// 0x0000000141017800
void sub_0000000141017800(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_141017800 tLocal1;
    sub_0000000143777790(&tLocal1, (void*)256, nArg3);
    sub_0000000143777F70(pArg1, pArg2, &tLocal1, sub_00000001410173D0(nArg3, (void*)"{?}"));
}
