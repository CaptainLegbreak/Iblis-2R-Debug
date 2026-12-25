// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1447F4F30;
struct Object_1447F4F30_1;
struct Object_1448064B0;
struct Object_144A40150;
struct Object_1447F4F30_1
{
    char _unk0x00[0x28];
};
struct Object_1447F4F30
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x77];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x77];
    unsigned char n120;                     // 0x120
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
void sub_0000000143D13340(void*);   // 0x0000000143D13340
void sub_00000001447FAEA0(void*, void*, void*);   // 0x00000001447FAEA0
bool sub_00000001447FF6E0(void*);   // 0x00000001447FF6E0
void* sub_00000001447FF7D0(void*);   // 0x00000001447FF7D0
void sub_0000000144800870(Object_1448064B0*, void*);   // 0x0000000144800870
void sub_00000001448009C0(void*, void*, void*);   // 0x00000001448009C0
void* sub_0000000144805670(void*);   // 0x0000000144805670
int sub_0000000144805AF0(void*);   // 0x0000000144805AF0
unsigned char sub_0000000144A40150(Object_144A40150*, void*, void*);   // 0x0000000144A40150

// 0x00000001447F4F30
void sub_00000001447F4F30(Object_1447F4F30* pArg1, void* pArg2)
{
    if (sub_0000000144805AF0(pArg2))
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CSessionHandler.cpp", 238, (char const*)"CSessionHandler::OnSessionDestroyed failure", sub_0000000144805AF0(pArg2));
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n30);
    Object_144A40150* pLocal2 = (Object_144A40150*)sub_00000001447FF7D0(&pArg1->n28);
    void* pLocal3 = sub_0000000143C891A0(sub_0000000144805670(pArg2));
    void* pLocal4 = sub_0000000143C84C70(sub_0000000144805670(pArg2));
    if (!sub_0000000144A40150(pLocal2, pLocal4, pLocal3))
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CSessionHandler.cpp", 247, (char const*)"CSessionHandler::OnSessionDestroyed Failed to remove a session! This may be indicative of a lifetime or caching issue.");
    sub_0000000141066960(&pLocal1);
    Object_1448064B0* pLocal5 = (Object_1448064B0*)(&pArg1->nA8);
    sub_0000000144800870(pLocal5, sub_0000000144805670(pArg2));
    if (sub_00000001447FF6E0(&pArg1->n120))
    {
        void* pLocal6 = nullptr;
        Object_1447F4F30_1 tLocal7;
        sub_00000001447FAEA0(&tLocal7, &pArg1->n120, &pLocal6);
        void* pLocal8 = sub_0000000144805670(pArg2);
        int nLocal9 = sub_0000000144805AF0(pArg2);
        sub_00000001448009C0(&tLocal7, &nLocal9, pLocal8);
        sub_0000000143D13340(&tLocal7);
        return;
    }
    LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CSessionHandler.cpp", 260, (char const*)"No callback registered for SessionDestroy!", sub_0000000144805AF0(pArg2));
}
