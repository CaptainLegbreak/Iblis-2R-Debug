// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140861990;
struct Object_140861990_1;
struct Object_140861990_2;
struct Object_140861990_3;
struct Object_140861990_4;
struct Object_140861990_5;
struct Object_140861990_6;
struct Object_140861990_7;
struct Object_140861990_7
{
    void* _unk0x00[2];
};
struct Object_140861990_6
{
    void* _unk0x00[2];
};
struct Object_140861990_5
{
    void* _unk0x00[2];
};
struct Object_140861990_4
{
    void* _unk0x00[2];
};
struct Object_140861990_3
{
    void* _unk0x00[2];
};
struct Object_140861990_2
{
    void* _unk0x00[2];
};
struct Object_140861990_1
{
    void* _unk0x00[2];
};
struct Object_140861990
{
    void* _unk0x00[2];
};

extern char g_0000000145C9C571[];   // 0x0000000145C9C571
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000140861990
void* sub_0000000140861990(void* pArg1, int nArg2)
{
    Object_140861990 tLocal1;
    Object_140861990_1 tLocal2;
    Object_140861990_2 tLocal3;
    Object_140861990_3 tLocal4;
    Object_140861990_4 tLocal5;
    Object_140861990_5 tLocal6;
    Object_140861990_6 tLocal7;
    Object_140861990_7 tLocal8;
    void* pLocal9;
    void* pLocal10;
    Object_140861990* pLocal11;
    void* pLocal12;
    void* pLocal13;
    Object_140861990_1* pLocal14;
    void* pLocal15;
    void* pLocal16;
    Object_140861990_2* pLocal17;
    void* pLocal18;
    void* pLocal19;
    Object_140861990_3* pLocal20;
    void* pLocal21;
    void* pLocal22;
    Object_140861990_4* pLocal23;
    void* pLocal24;
    void* pLocal25;
    Object_140861990_5* pLocal26;
    void* pLocal27;
    void* pLocal28;
    Object_140861990_6* pLocal29;
    void* pLocal30;
    void* pLocal31;
    Object_140861990_7* pLocal32;
    unsigned char nLocal33;
    unsigned char nLocal34;
    unsigned char nLocal35;
    unsigned char nLocal36;
    unsigned char nLocal37;
    unsigned char nLocal38;
    unsigned char nLocal39;
    unsigned char nLocal40;
    switch (nArg2)
    {
    case 0:
        pLocal31 = sub_0000000140335370(&nLocal40);
        pLocal32 = &tLocal8;
        pLocal30 = sub_0000000140F44630(sub_0000000140384160(pLocal32, (void*)"partycharama"));
        sub_00000001403353E0(pArg1, (void const*)pLocal30, (unsigned long long)pLocal31);
        return pArg1;
    case 1:
        pLocal28 = sub_0000000140335370(&nLocal39);
        pLocal29 = &tLocal7;
        pLocal27 = sub_0000000140F44630(sub_0000000140384160(pLocal29, (void*)"partycharsor"));
        sub_00000001403353E0(pArg1, (void const*)pLocal27, (unsigned long long)pLocal28);
        return pArg1;
    case 2:
        pLocal25 = sub_0000000140335370(&nLocal38);
        pLocal26 = &tLocal6;
        pLocal24 = sub_0000000140F44630(sub_0000000140384160(pLocal26, (void*)"partycharnec"));
        sub_00000001403353E0(pArg1, (void const*)pLocal24, (unsigned long long)pLocal25);
        return pArg1;
    case 3:
        pLocal22 = sub_0000000140335370(&nLocal37);
        pLocal23 = &tLocal5;
        pLocal21 = sub_0000000140F44630(sub_0000000140384160(pLocal23, (void*)"partycharpal"));
        sub_00000001403353E0(pArg1, (void const*)pLocal21, (unsigned long long)pLocal22);
        return pArg1;
    case 4:
        pLocal19 = sub_0000000140335370(&nLocal36);
        pLocal20 = &tLocal4;
        pLocal18 = sub_0000000140F44630(sub_0000000140384160(pLocal20, (void*)"partycharbar"));
        sub_00000001403353E0(pArg1, (void const*)pLocal18, (unsigned long long)pLocal19);
        return pArg1;
    case 5:
        pLocal16 = sub_0000000140335370(&nLocal35);
        pLocal17 = &tLocal3;
        pLocal15 = sub_0000000140F44630(sub_0000000140384160(pLocal17, (void*)"partychardru"));
        sub_00000001403353E0(pArg1, (void const*)pLocal15, (unsigned long long)pLocal16);
        return pArg1;
    case 6:
        pLocal13 = sub_0000000140335370(&nLocal34);
        pLocal14 = &tLocal2;
        pLocal12 = sub_0000000140F44630(sub_0000000140384160(pLocal14, (void*)"partycharass"));
        sub_00000001403353E0(pArg1, (void const*)pLocal12, (unsigned long long)pLocal13);
        return pArg1;
    case 7:
        pLocal10 = sub_0000000140335370(&nLocal33);
        pLocal11 = &tLocal1;
        pLocal9 = sub_0000000140F44630(sub_0000000140384160(pLocal11, (void*)"partycharwar"));
        sub_00000001403353E0(pArg1, (void const*)pLocal9, (unsigned long long)pLocal10);
        return pArg1;
    }
    unsigned char nLocal41;
    sub_00000001403353E0(pArg1, (void const*)g_0000000145C9C571, (unsigned long long)sub_0000000140335370(&nLocal41));
    return pArg1;
}
