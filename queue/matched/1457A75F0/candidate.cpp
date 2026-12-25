// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_00000001457A3830(void*);   // 0x00000001457A3830
void* sub_00000001457A7C10(void*, void*);   // 0x00000001457A7C10
void* sub_00000001457A7D90(void*);   // 0x00000001457A7D90
void* sub_00000001457F4F50(void*, void*);   // 0x00000001457F4F50

// 0x00000001457A75F0
void sub_00000001457A75F0(void* pArg1, void* pArg2, int nArg3)
{
    Buffer tLocal1;
    void* pLocal2 = sub_00000001457F4F50(&tLocal1, pArg2);
    void* pLocal3 = pArg1;
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"User-Agent", (unsigned long long)sub_0000000140335370(&nLocal5));
    String_000000014005D040(sub_00000001457A7C10(pLocal3, &tLocal4), pLocal2);
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal1);
    void* pLocal6 = pArg1;
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)"Content-Transfer-Encoding", (unsigned long long)sub_0000000140335370(&nLocal8));
    sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(pLocal6, &tLocal7), (void*)"binary");
    FreeBuffer(tLocal7);
    void* pLocal9 = pArg1;
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"Content-Type", (unsigned long long)sub_0000000140335370(&nLocal11));
    sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(pLocal9, &tLocal10), (void*)"application/octet-stream");
    FreeBuffer(tLocal10);
    void* pLocal12 = pArg1;
    Buffer tLocal13;
    unsigned char nLocal14;
    sub_00000001403353E0(&tLocal13, (void const*)"Cache-Control", (unsigned long long)sub_0000000140335370(&nLocal14));
    sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(pLocal12, &tLocal13), (void*)"no-cache");
    FreeBuffer(tLocal13);
    void* pLocal15 = pArg1;
    Buffer tLocal16;
    unsigned char nLocal17;
    sub_00000001403353E0(&tLocal16, (void const*)"Pragma", (unsigned long long)sub_0000000140335370(&nLocal17));
    sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(pLocal15, &tLocal16), (void*)"no-cache");
    FreeBuffer(tLocal16);
    Buffer tLocal18;
    Buffer tLocal19;
    Buffer tLocal20;
    Buffer tLocal21;
    Buffer tLocal22;
    void* pLocal23;
    void* pLocal24;
    void* pLocal25;
    void* pLocal26;
    void* pLocal27;
    unsigned char nLocal28;
    unsigned char nLocal29;
    unsigned char nLocal30;
    unsigned char nLocal31;
    unsigned char nLocal32;
    switch (nArg3)
    {
    case 1:
        pLocal27 = pArg1;
        sub_00000001403353E0(&tLocal22, (void const*)"Connection", (unsigned long long)sub_0000000140335370(&nLocal32));
        sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(pLocal27, &tLocal22), (void*)"close");
        FreeBuffer(tLocal22);
        break;
    case 2:
        pLocal26 = pArg1;
        sub_00000001403353E0(&tLocal21, (void const*)"Connection", (unsigned long long)sub_0000000140335370(&nLocal31));
        sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(pLocal26, &tLocal21), (void*)"keep-alive");
        FreeBuffer(tLocal21);
        pLocal25 = pArg1;
        sub_00000001403353E0(&tLocal20, (void const*)"Keep-Alive", (unsigned long long)sub_0000000140335370(&nLocal30));
        sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(pLocal25, &tLocal20), (void*)"timeout=10");
        FreeBuffer(tLocal20);
        break;
    case 0:
        if (sub_00000001403BD260(sub_00000001457A7D90(sub_00000001457A3830(pArg2)), (void*)"client"))
        {
            void* pLocal33 = pArg1;
            Buffer tLocal34;
            unsigned char nLocal35;
            sub_00000001403353E0(&tLocal34, (void const*)"Connection", (unsigned long long)sub_0000000140335370(&nLocal35));
            sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(pLocal33, &tLocal34), (void*)"close");
            FreeBuffer(tLocal34);
            break;
        }
        pLocal24 = pArg1;
        sub_00000001403353E0(&tLocal19, (void const*)"Connection", (unsigned long long)sub_0000000140335370(&nLocal29));
        sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(pLocal24, &tLocal19), (void*)"keep-alive");
        FreeBuffer(tLocal19);
        pLocal23 = pArg1;
        sub_00000001403353E0(&tLocal18, (void const*)"Keep-Alive", (unsigned long long)sub_0000000140335370(&nLocal28));
        sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(pLocal23, &tLocal18), (void*)"timeout=10");
        FreeBuffer(tLocal18);
    }
}
