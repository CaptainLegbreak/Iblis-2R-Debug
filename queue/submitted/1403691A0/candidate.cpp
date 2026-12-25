// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1403691A0;
struct Object_1403691A0_1;
struct Object_1403691A0
{
    char _unk0x00[0x1C];
    unsigned int n1C;                   // 0x1C
    unsigned int n20;                   // 0x20
    char _unk0x24[0x30];
    int n54;                            // 0x54
    int n58;                            // 0x58
};
struct Object_1403691A0_1
{
    char _unk0x00[0x65C];
    unsigned short n65C;                // 0x65C
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_0000000140483840();   // 0x0000000140483840
int sub_0000000143701630();   // 0x0000000143701630
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001403691A0
void sub_00000001403691A0()
{
    unsigned int nLocal1 = sub_0000000143701630();
    if (((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n1C < nLocal1)
    {
        if (((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n54)
        {
            LogWrite("\"Heartbeat\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xC97, "Heartbeat timeout, disconnecting...");
            ((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n58 = 1;
        }
        sub_0000000140483840();
        ((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n54 = 1;
        ((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n20 = nLocal1;
        if (((Object_1403691A0_1*)GetGlobalInitParams())->n65C & 4)
        {
            unsigned int nLocal2 = nLocal1 + 0x1388;
            ((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n1C = nLocal2;
            return;
        }
        unsigned int nLocal3 = nLocal1 + 0x1388;
        ((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n1C = nLocal3;
    }
}
