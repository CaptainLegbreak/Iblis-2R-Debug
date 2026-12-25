// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_143CA1AE0;
struct Object_143CA1AE0_1;
struct Object_143CA1AE0_2;
struct Object_143CA1AE0_3;
struct Object_143CA1AE0_3
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_143CA1AE0_2
{
    char _unk0x00[0x10];
};
struct Object_143CA1AE0_1
{
    char _unk0x00[0x10];
};
struct Object_143CA1AE0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern Object_143CA1AE0_3 g_00000001485C9770[];   // 0x00000001485C9770
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143CA3960(void*, void*, void*, void*);   // 0x0000000143CA3960

// 0x0000000143CA1AE0
unsigned char sub_0000000143CA1AE0(void* pArg1, Object_143CA1AE0* pArg2, LootFilterString* pArg3)
{
    bool bLocal1 = pArg2->n28 == 0 && !pArg2->p10;
    if (!bLocal1)
    {
        Buffer tLocal2;
        String_000000014005D040(pArg3, sub_0000000143CA3960(pArg1, &tLocal2, pArg2->p10, pArg2->p18));
        FreeBuffer(tLocal2);
        if (sub_00000001403975D0(pArg3) && pArg2->n08 >= 0 && pArg2->n08 < 26)
        {
            if (pArg2->n28 == 21 && pArg2->p20 > nullptr)
            {
                if (pArg2->n08 == 9)
                {
                    void* pLocal3 = pArg2->p20;
                    Object_143CA1AE0_1 tLocal4;
                    Object_143CA1AE0_1* pLocal5 = &tLocal4;
                    void* pLocal6 = sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"GameCreateTimeRemainingFormatString"));
                    sub_00000001404109E0(pArg3, pLocal6, pLocal3);
                }
                else if (pArg2->n08 == 10)
                {
                    void* pLocal7 = pArg2->p20;
                    Object_143CA1AE0_2 tLocal8;
                    Object_143CA1AE0_2* pLocal9 = &tLocal8;
                    void* pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal9, (void*)"GameJoinTimeRemainingFormatString"));
                    sub_00000001404109E0(pArg3, pLocal10, pLocal7);
                }
            }
            else
                sub_0000000140387B90(pArg3, sub_0000000140F44550(g_00000001485C9770[pArg2->n08].n00));
        }
        if (!pArg2->p10)
            LogWrite((char const*)"D2BackendServices", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\D2BackendServiceSystem.cpp", 738, (char const*)"Got error with no error code. BackendResponseType: %d BackendErrorResult: %d", pArg2->n08, pArg2->n28);
        if (sub_00000001403975D0(pArg3))
            sub_0000000140387B90(pArg3, sub_0000000140F44550(0x14FC));
    }
    return bLocal1;
}
