// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140341870;
struct Object_140341CC0;
struct Object_1439BAEA0;
struct Object_14033B2B0;
struct Object_14033B2B0_1;
#pragma pack(push, 1)
struct Object_14033B2B0
{
    char _unk0x00[0xB1F];
    int nB1F;                           // 0xB1F
};
#pragma pack(pop)
struct Object_14033B2B0_1
{
    void* _unk0x00[100];
};

extern unsigned char g_0000000149944879;   // 0x0000000149944879
extern char g_000000014A8ED350[];   // 0x000000014A8ED350
extern char g_000000014A96BF10[];   // 0x000000014A96BF10
// iblis: differs only its bytes are used here
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014033C370();   // 0x000000014033C370
namespace FastLog { 
void Log(void*, void*, int, void*, int, void*);   // 0x000000014033C750
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void* sub_0000000140341870(Object_140341870*, unsigned short);   // 0x0000000140341870
void sub_0000000140341CC0(Object_140341CC0*, void*);   // 0x0000000140341CC0
void* sub_00000001403426F0(void*);   // 0x00000001403426F0
// iblis: differs the result is used here
void* sub_0000000143776840(void*, void*);   // 0x0000000143776840
void sub_00000001439BAEA0(Object_1439BAEA0*, void*, int, void*);   // 0x00000001439BAEA0

// 0x000000014033B2B0
void* sub_000000014033B2B0(void* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, void* pArg6)
{
    if (nArg3 >= ((Object_14033B2B0*)GetGlobalInitParams())->nB1F)
    {
        void* pLocal1 = sub_000000014033C370();
        FastLog::Log(pLocal1, pArg2, nArg3, pArg4, nArg5, pArg6);
        sub_000000014033CA50((void*)"[%s]: %s\n", pArg2, pArg6);
        if (g_0000000149944879)
        {
            sub_00000001439BAEA0((Object_1439BAEA0*)g_000000014A96BF10, pArg2, nArg3, pArg6);
            if (sub_0000000143776840(pArg2, (void*)"combat"))
            {
                sub_00000001439BAEA0((Object_1439BAEA0*)g_000000014A8ED350, pArg2, nArg3, pArg6);
            }
        }
        Object_14033B2B0_1 tLocal2;
        sub_0000000140341870((Object_140341870*)(&tLocal2), 4);
        sub_0000000140341CC0((Object_140341CC0*)(&tLocal2), pArg6);
        return sub_00000001403426F0(&tLocal2);
    }
}
