// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_142A47E70;
struct Object_143EDE720_1;
struct Object_143F08820;
struct Object_143F08820_1;
struct Object_143F08820
{
    void* _unk0x00[3];
};
struct Object_143F08820_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014042CFB0();   // 0x000000014042CFB0
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
void sub_0000000143EDE0D0(void*, void*);   // 0x0000000143EDE0D0
void* sub_0000000143EDE720(Object_143EDE720_1*, void*);   // 0x0000000143EDE720
void sub_0000000143EE41B0(void*, void*);   // 0x0000000143EE41B0

// 0x0000000143F08820
void sub_0000000143F08820(void* pArg1, void* pArg2)
{
    sub_0000000143EDE0D0(pArg1, pArg2);
    if (sub_0000000142A47E70((Object_142A47E70*)sub_000000014042CFB0()))
    {
        Object_143F08820 tLocal2;
        void* pLocal1 = &tLocal2;
        Object_143F08820_1* pLocal3 = (Object_143F08820_1*)sub_0000000143EDE720((Object_143EDE720_1*)pArg2, from_c_str((Object_140384160*)pLocal1, (void*)"ScreenResolution"));
        if (pLocal3)
        {
            void* pLocal4 = &pLocal3->nC0;
            sub_0000000143EE41B0(pLocal4, pArg2);
        }
    }
}
