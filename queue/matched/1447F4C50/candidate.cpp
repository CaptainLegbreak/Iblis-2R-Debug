// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1447F4C50;
struct Object_1447F4C50_1;
struct Object_1447F4C50_1
{
    char _unk0x00[0x28];
};
struct Object_1447F4C50
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9F];
    unsigned char nF8;                      // 0xF8
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000148FA74BF[];   // 0x0000000148FA74BF
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
void sub_0000000143D13340(void*);   // 0x0000000143D13340
void sub_00000001447FAEA0(void*, void*, void*);   // 0x00000001447FAEA0
bool sub_00000001447FF6E0(void*);   // 0x00000001447FF6E0
void* sub_00000001447FF7D0(void*);   // 0x00000001447FF7D0
void sub_0000000144800720(void*, int, void*, void*);   // 0x0000000144800720
void sub_00000001448009C0(void*, void*, void*);   // 0x00000001448009C0
void* sub_0000000144803CA0(void*);   // 0x0000000144803CA0
void* sub_0000000144805610(void*);   // 0x0000000144805610
int sub_0000000144805AD0(void*);   // 0x0000000144805AD0
bool sub_0000000144A40030(void*, void*, void*, void*);   // 0x0000000144A40030

// 0x00000001447F4C50
void sub_00000001447F4C50(Object_1447F4C50* pArg1, void* pArg2)
{
    if (sub_0000000144805AD0(pArg2))
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CSessionHandler.cpp", 201, (char const*)"CSessionHandler::OnSessionCreated failure", sub_0000000144805AD0(pArg2));
    else
    {
        void* pLocal1;
        sub_0000000141062730(&pLocal1, &pArg1->n30);
        void* pLocal2 = sub_00000001447FF7D0(&pArg1->n28);
        Buffer tLocal3;
        unsigned char nLocal4;
        sub_00000001403353E0(&tLocal3, (void const*)g_0000000148FA74BF, (unsigned long long)sub_0000000140335370(&nLocal4));
        void* pLocal5 = sub_0000000143C891A0(sub_0000000144805610(pArg2));
        void* pLocal6 = sub_0000000143C84C70(sub_0000000144805610(pArg2));
        bool bLocal7 = !sub_0000000144A40030(pLocal2, pLocal6, pLocal5, &tLocal3);
        FreeBuffer(tLocal3);
        if (bLocal7)
            LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CSessionHandler.cpp", 210, (char const*)"CSessionHandler::OnSessionCreated Failed to add a session! This may be indicative of a lifetime or caching issue.");
        sub_0000000141066960(&pLocal1);
    }
    void* pLocal8 = &pArg1->n58;
    void* pLocal9 = sub_0000000144803CA0(pArg2);
    void* pLocal10 = sub_0000000144805610(pArg2);
    int nLocal11 = sub_0000000144805AD0(pArg2);
    sub_0000000144800720(pLocal8, nLocal11, pLocal10, pLocal9);
    if (sub_00000001447FF6E0(&pArg1->nF8))
    {
        void* pLocal12 = nullptr;
        Object_1447F4C50_1 tLocal13;
        sub_00000001447FAEA0(&tLocal13, &pArg1->nF8, &pLocal12);
        void* pLocal14 = sub_0000000144805610(pArg2);
        int nLocal15 = sub_0000000144805AD0(pArg2);
        sub_00000001448009C0(&tLocal13, &nLocal15, pLocal14);
        sub_0000000143D13340(&tLocal13);
        return;
    }
    LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CSessionHandler.cpp", 223, (char const*)"No callback registered for SessionCreate!", sub_0000000144805AD0(pArg2));
}
