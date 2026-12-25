// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14040E680;
struct Object_140557280;
struct Object_14055CF30;
struct Object_14055CF30_1;
struct Object_14055D7A0;
struct Pool_140559550;
struct UNIT;
struct Value_14055B140;
struct Object_14054C890;
struct Object_14054C890_1;
struct Object_14054C890_2;
struct Object_14054C890_3;
struct Object_14054C890_4;
struct Object_14054C890
{
    long long _unk0x00[24];
};
struct Object_14054C890_1
{
};
struct Object_14054C890_2
{
    void* _unk0x00[2];
};
struct Object_14054C890_3
{
    void* _unk0x00[3];
};
struct Object_14054C890_4
{
    long long _unk0x00[4];
};

extern int g_0000000149DCA458;   // 0x0000000149DCA458
extern char g_0000000149DCA460[];   // 0x0000000149DCA460
extern char g_0000000149DCC3A0[];   // 0x0000000149DCC3A0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140405A10(void*, UNIT*);   // 0x0000000140405A10
void sub_0000000140405F00(void*, void*, void*, float, Object_14040E680*);   // 0x0000000140405F00
void sub_000000014040E2B0(void*);   // 0x000000014040E2B0
bool sub_000000014053AE40(void*, int, int, unsigned char);   // 0x000000014053AE40
void* sub_0000000140557280(Object_140557280*, void*, void*);   // 0x0000000140557280
void* sub_0000000140557F80(void*, void*);   // 0x0000000140557F80
void* sub_0000000140559550(Pool_140559550*, Value_14055B140 const&);   // 0x0000000140559550
void* sub_000000014055CF30(Object_14055CF30*, Object_14055CF30_1*);   // 0x000000014055CF30
void sub_000000014055D7A0(Object_14055D7A0*);   // 0x000000014055D7A0
void* sub_000000014055DF30(void*);   // 0x000000014055DF30
void* sub_000000014055E0A0(void*);   // 0x000000014055E0A0
// iblis: differs the object is seen here through a placeholder type of this unit
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
void* sub_00000001415B66B0(void*, void*);   // 0x00000001415B66B0
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0

// 0x000000014054C890
void sub_000000014054C890(void* pArg1, void* pArg2, float fArg3, void* pArg4)
{
    if (pArg1)
    {
        if (UISystem::GetRenderingToHD())
        {
            Object_14054C890 tLocal1;
            sub_0000000140405A10(&tLocal1, (UNIT*)pArg1);
            Object_14054C890_1 tLocal3 = {};
            void* pLocal2 = sub_000000014055DF30(&tLocal3);
            Object_14054C890_2 tLocal4;
            sub_00000001415B66B0(&tLocal4, sub_000000014033DC20(&tLocal1));
            Object_14054C890_3 tLocal6;
            void* pLocal5 = sub_0000000140557280((Object_140557280*)(&tLocal6), sub_0000000140559550((Pool_140559550*)g_0000000149DCC3A0, *(Value_14055B140 const*)(&tLocal4)), &pLocal2);
            sub_0000000140557F80((Object_14054C890_4*)g_0000000149DCA460 + g_0000000149DCA458, pLocal5);
            sub_000000014055D7A0((Object_14055D7A0*)(&tLocal6));
            sub_00000001415B67F0(&tLocal4);
            void* pLocal8;
            void* pLocal7 = &pLocal8;
            void* pLocal9 = sub_000000014055CF30((Object_14055CF30*)pLocal7, (Object_14055CF30_1*)pArg4);
            void* pLocal10 = sub_000000014055E0A0((Object_14054C890_4*)g_0000000149DCA460 + g_0000000149DCA458);
            sub_0000000140405F00(pArg1, pLocal10, pArg2, fArg3, (Object_14040E680*)pLocal9);
            ++g_0000000149DCA458;
            g_0000000149DCA458 = g_0000000149DCA458 % 250;
            FreeBuffer(*(Buffer*)(&tLocal1));
        }
        else
        {
            sub_000000014053AE40(pArg1, *(int*)&pArg2, *(int*)((char*)&pArg2 + 4), 0);
        }
    }
    sub_000000014040E2B0(pArg4);
}
