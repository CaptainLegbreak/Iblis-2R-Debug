// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406F7010;
struct Object_1406F7010_1;
struct Object_1406F7010_2;
struct Object_1406F7010_3;
struct sub_0000000140350EC0_Arg;
struct sub_0000000140350EC0_Arg
{
    sub_0000000140350EC0_Arg(void*);   // 0x0000000140350EC0
    sub_0000000140350EC0_Arg(const sub_0000000140350EC0_Arg&);
    char _unk0x00[0x10];
};
struct Object_1406F7010_3
{
    char _unk0x00[0x10];
};
struct Object_1406F7010_2
{
    void* _unk0x00[3];
};
struct Object_1406F7010_1
{
    void* _unk0x00[3];
};
struct Object_1406F7010
{
    char _unk0x00[0x10];
};

void* sub_00000001403542D0(void*, sub_0000000140350EC0_Arg);   // 0x00000001403542D0
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_00000001403D3440(void*, int);   // 0x00000001403D3440
void* sub_00000001403D9910(void*, sub_0000000140350EC0_Arg, void*, void*);   // 0x00000001403D9910
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_00000001403DE840(void*, void*, void*);   // 0x00000001403DE840
bool sub_0000000140477800(void*, void*);   // 0x0000000140477800
void* sub_0000000140478010(void*);   // 0x0000000140478010
void* sub_0000000140645B80(void*);   // 0x0000000140645B80
bool sub_0000000140646BD0(void*);   // 0x0000000140646BD0
void* sub_0000000140646D70(void*, void*);   // 0x0000000140646D70
bool sub_00000001406FA0A0(void*);   // 0x00000001406FA0A0
void* sub_00000001406FA240(void*, int);   // 0x00000001406FA240
void* sub_00000001406FB990(void*, void*);   // 0x00000001406FB990
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406F7010
void sub_00000001406F7010(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (!sub_0000000140646BD0(pArg1) && pArg3)
    {
        Object_1406F7010 tLocal1;
        sub_00000001403D3440(&tLocal1, 4);
        void* pLocal2 = pArg1;
        Object_1406F7010_1 tLocal3;
        sub_00000001406FB990(pLocal2, &tLocal3);
        Object_1406F7010_2 tLocal4;
        sub_0000000140646D70(pLocal2, &tLocal4);
        for (; sub_0000000140477800(&tLocal3, &tLocal4); sub_0000000140478010(&tLocal3))
        {
            int* pLocal5 = (int*)sub_0000000140645B80(&tLocal3);
            void* pLocal6 = sub_00000001406FA240(pArg3, *pLocal5);
            if (pLocal6)
            {
                Object_1406F7010_3 tLocal7;
                sub_00000001403542D0(&tLocal7, sub_0000000140350EC0_Arg(pLocal6));
                sub_00000001403DE840(&tLocal1, &tLocal7, pArg2);
                sub_0000000140355DA0(&tLocal7);
            }
            else
                LogWrite((char const*)"LootFilterParser", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.h", 84, (char const*)"Failed to get string for enum. May need to add enum definition?");
        }
        if (!sub_00000001406FA0A0(&tLocal1))
            sub_00000001403D9910(pArg4, sub_0000000140350EC0_Arg(pArg5), &tLocal1, pArg2);
        sub_0000000140355DA0(&tLocal1);
    }
}
