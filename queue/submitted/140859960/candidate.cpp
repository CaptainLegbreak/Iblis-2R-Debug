// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140859960;
struct Object_140859960
{
    void* _unk0x00[3];
};

void* Arg_140384160(void*, void*);   // 0x0000000140384160
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void sub_000000014084F2B0(void*, unsigned short, int, unsigned char);   // 0x000000014084F2B0
int sub_0000000140860C00(unsigned char, int, int);   // 0x0000000140860C00
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000140859960
void* SKILLDESC_AddNextLevelParam(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 > 1)
    {
        sub_000000014084F2B0(pArg2, 0x10D5, sub_0000000140860C00(nArg1, nArg3, nArg4 - 1), 0);
        sub_000000014040D240(pArg2, sub_0000000140F44550(0x110D));
        Object_140859960 tLocal2;
        void* pLocal1 = &tLocal2;
        return sub_000000014040D240(pArg2, sub_0000000140F44630(Arg_140384160(pLocal1, (void*)"newline")));
    }
}
