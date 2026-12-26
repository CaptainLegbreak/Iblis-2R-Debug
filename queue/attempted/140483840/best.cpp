// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) int __stdcall ReadProcessMemory(void*, void*, void*, int, void*);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
struct Object_140483840;
struct Object_140483840_1;
struct Object_140483840_2;
struct Object_140483840
{
    char _unk0x00[0x34];
    int a34[1];
};
struct Object_140483840_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
#pragma pack(push, 1)
struct Object_140483840_2
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000140000000[];   // 0x0000000140000000
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
int sub_00000001403694F0();   // 0x00000001403694F0
void SendPacketToServer(void*, void*);   // 0x00000001404836C0
int sub_00000001404852A0(void*);   // 0x00000001404852A0
void ClientRecordSentPacket(unsigned char, int);   // 0x00000001405CEF50
int sub_0000000143701630();   // 0x0000000143701630

// 0x0000000140483840
void sub_0000000140483840()
{
    int nLocal1 = ((Object_140483840*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->a34[5] * 0x470E31C1;
    int nLocal2 = ((Object_140483840*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->a34[6] * 0x470E31C1;
    Object_140483840_1* pLocal3 = (Object_140483840_1*)(unsigned long long)(unsigned int)(((Object_140483840*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->a34[7] * 0x470E31C1);
    unsigned char aLocal4[9];
    *(int*)((char*)&aLocal4[0] + 1 * 0) = nLocal1;
    *(int*)((char*)&aLocal4[0] + 1 * 4) = nLocal2;
    aLocal4[8] = 0;
    unsigned char aLocal5[16];
    if ((char)aLocal4[0])
    {
        *(int*)((char*)&aLocal5 + 8) = -0x33333334;
        char aLocal6[24];
        if (MultiByteToWideChar(0xFDE9, 0, aLocal4, -1, aLocal6, sub_00000001404852A0(aLocal6)))
        {
            void* pLocal7 = GetModuleHandleW(aLocal6);
            if (pLocal7)
            {
                pLocal3 = (Object_140483840_1*)((char*)pLocal3 + (long long)g_0000000140000000);
                if (ReadProcessMemory(GetCurrentProcess(), pLocal3, aLocal5, 2, 0) && ReadProcessMemory(GetCurrentProcess(), &pLocal3->n20, aLocal5, 2, 0))
                {
                    *(int*)((char*)&aLocal5 + 8) = aLocal5[0] | aLocal5[1] << 8 | aLocal5[0] << 16 | aLocal5[1] << 24;
                }
            }
        }
    }
    else
    {
        *(int*)((char*)&aLocal5 + 8) = 0;
    }
    *(int*)((char*)&aLocal5 + 8) *= -0x49BF21BF;
    Object_140483840_2 tLocal8;
    tLocal8.n00 = 109;
    tLocal8.n01 = sub_0000000143701630();
    tLocal8.n05 = (unsigned int)sub_00000001403694F0() / 2;
    tLocal8.n09 = *(int*)((char*)&aLocal5 + 8);
    SendPacketToServer(&tLocal8, (void*)13);
    ClientRecordSentPacket(tLocal8.n00, 13);
}
