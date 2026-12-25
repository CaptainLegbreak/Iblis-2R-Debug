// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetAdaptersInfo(void*, void*);
struct Object_144B03B80;
struct Object_144B03B80_1;
struct Object_144B03B80_2;
struct Object_144B03B80_3;
struct Object_144B03B80
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x103];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x83];
    unsigned int n194;                  // 0x194
    unsigned char a198[1];
};
struct Object_144B03B80_1
{
    long long _unk0x00[2];
};
struct Object_144B03B80_2
{
    int n00;                            // 0x00
};
struct Object_144B03B80_3
{
    unsigned char n00;                  // 0x00
};

struct D2Array_144B04800
{
    int& operator[](unsigned long long);   // 0x0000000144B04800
    void* _unk0x00[1];
};
extern char g_00000001490A0305[];   // 0x00000001490A0305
extern char g_00000001490A0306[];   // 0x00000001490A0306
extern char g_00000001490A0307[];   // 0x00000001490A0307
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
extern "C" unsigned long long strlen(const char*);
void* sub_0000000144B03B30(void*);   // 0x0000000144B03B30
// iblis: differs the result is used here
void sub_0000000144B04550(void*, void*);   // 0x0000000144B04550
void sub_0000000144B047A0(void*);   // 0x0000000144B047A0
bool sub_0000000144B048C0(void*);   // 0x0000000144B048C0
void* sub_0000000144B04900(void*);   // 0x0000000144B04900
void* sub_0000000144B04AA0(void*);   // 0x0000000144B04AA0
void* sub_0000000144B04AD0(void*);   // 0x0000000144B04AD0
void sub_0000000144B04AF0(void*, void*);   // 0x0000000144B04AF0
void* sub_0000000144B04B60(void*);   // 0x0000000144B04B60
int sub_0000000144B2DBD0(void*, void*);   // 0x0000000144B2DBD0

// 0x0000000144B03B80
void sub_0000000144B03B80(void* pArg1)
{
    unsigned int nLocal1 = 704;
    void* pLocal2;
    sub_0000000144B04550(&pLocal2, sub_0000000144B03B30((void*)(unsigned long long)nLocal1));
    if (sub_0000000144B048C0(&pLocal2) && GetAdaptersInfo(sub_0000000144B04AD0(&pLocal2), &nLocal1) == 111)
    {
        sub_0000000144B04AF0(&pLocal2, sub_0000000144B03B30((void*)(unsigned long long)nLocal1));
    }
    if (sub_0000000144B048C0(&pLocal2) && !GetAdaptersInfo(sub_0000000144B04AD0(&pLocal2), &nLocal1))
    {
        int nLocal3 = 0;
        unsigned long long nLocal4 = 0;
        Object_144B03B80_1 tLocal6;
        for (; nLocal4 < (unsigned long long)((Object_144B03B80*)sub_0000000144B04900(&pLocal2))->n194; ++nLocal4)
        {
            void* pLocal5 = (char*)sub_0000000144B04AA0(&tLocal6) + nLocal3;
            void* pLocal7 = (char*)sub_0000000144B04B60(&tLocal6) - (long long)nLocal3;
            nLocal3 += sub_0000000140362420(pLocal5, pLocal7, (void*)"%.2X", ((Object_144B03B80*)sub_0000000144B04900(&pLocal2))->a198[nLocal4]);
        }
        void* pLocal8 = (void*)strlen((const char*)(&((Object_144B03B80*)sub_0000000144B04900(&pLocal2))->n0C));
        void* pLocal9 = &((Object_144B03B80*)sub_0000000144B04900(&pLocal2))->n0C;
        int nLocal10 = sub_0000000144B2DBD0(pLocal9, pLocal8);
        ((Object_144B03B80_2*)&((D2Array_144B04800*)pArg1)->operator[](20))->n00 = nLocal10;
        void* pLocal11 = (void*)strlen((const char*)(&((Object_144B03B80*)sub_0000000144B04900(&pLocal2))->n110));
        void* pLocal12 = &((Object_144B03B80*)sub_0000000144B04900(&pLocal2))->n110;
        int nLocal13 = sub_0000000144B2DBD0(pLocal12, pLocal11);
        ((Object_144B03B80_2*)&((D2Array_144B04800*)pArg1)->operator[](21))->n00 = nLocal13;
        int nLocal14 = sub_0000000144B2DBD0(sub_0000000144B04AA0(&tLocal6), &((Object_144B03B80_3*)((long long)nLocal3))->n00);
        ((Object_144B03B80_2*)&((D2Array_144B04800*)pArg1)->operator[](22))->n00 = nLocal14;
    }
    else
    {
        int nLocal15 = sub_0000000144B2DBD0(g_00000001490A0305, 0);
        ((Object_144B03B80_2*)&((D2Array_144B04800*)pArg1)->operator[](20))->n00 = nLocal15;
        int nLocal16 = sub_0000000144B2DBD0(g_00000001490A0306, 0);
        ((Object_144B03B80_2*)&((D2Array_144B04800*)pArg1)->operator[](21))->n00 = nLocal16;
        int nLocal17 = sub_0000000144B2DBD0(g_00000001490A0307, 0);
        ((Object_144B03B80_2*)&((D2Array_144B04800*)pArg1)->operator[](22))->n00 = nLocal17;
    }
    sub_0000000144B047A0(&pLocal2);
}
