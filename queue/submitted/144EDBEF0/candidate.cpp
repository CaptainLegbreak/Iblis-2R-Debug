// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Object_144B18DE0;
struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51260;
struct Object_144EDBEF0;
struct Object_144EDBEF0_1;
struct Object_144EDBEF0_2;
struct Object_144EDBEF0_3;
struct Object_144EDBEF0_4;
struct Object_144EDBEF0_5;
struct Object_144EDBEF0_6;
struct Object_144EDBEF0_7;
struct Object_144EDBEF0_8;
struct Object_144EDBEF0_9;
struct Object_144EDBEF0_10;
struct Object_144EDBEF0_11;
struct Object_144EDBEF0_12;
struct Object_144EDBEF0
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[5];
};
struct Object_144EDBEF0_1
{
    Object_144EDBEF0_1() = default; Object_144EDBEF0_1(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18;
};
struct Object_144EDBEF0_2
{
    void* _unk0x00[7];
};
struct Object_144EDBEF0_3
{
    void* _unk0x00[7];
};
struct Object_144EDBEF0_4
{
    void* _unk0x00[7];
};
struct Object_144EDBEF0_5
{
    void* _unk0x00[7];
};
struct Object_144EDBEF0_6
{
    void* _unk0x00[7];
};
struct Object_144EDBEF0_7
{
    void* _unk0x00[7];
};
struct Object_144EDBEF0_8
{
    void* _unk0x00[7];
};
struct Object_144EDBEF0_9
{
    void* _unk0x00[7];
};
struct Object_144EDBEF0_10
{
    void* _unk0x00[7];
};
struct Object_144EDBEF0_11
{
    void* _unk0x00[7];
};
struct Object_144EDBEF0_12
{
    long long _unk0x00[7];
};
struct Interface_144EDBEF0
{
    virtual void vf0(int, int, void*);
};

extern void* g_0000000149CE7A38;   // 0x0000000149CE7A38
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_0000000144AD2720(void*);   // 0x0000000144AD2720
void sub_0000000144AD2780(void*);   // 0x0000000144AD2780
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B18DE0(Object_144B18DE0*, void*, void*, int);   // 0x0000000144B18DE0
void* sub_0000000144E51200(Object_144E51200*, Object_144E51200_1*);   // 0x0000000144E51200
void* sub_0000000144E51260(Object_144E51260*, void*);   // 0x0000000144E51260
void sub_0000000144E513E0(void*, void*);   // 0x0000000144E513E0
void sub_0000000144E51AC0(void*);   // 0x0000000144E51AC0

// 0x0000000144EDBEF0
void sub_0000000144EDBEF0(int nArg1)
{
    Object_144EDBEF0 tLocal1;
    sub_0000000144E51AC0(&tLocal1);
    tLocal1.n00 = 0x1AE52686;
    sub_0000000140387B90((LootFilterString*)((char*)&tLocal1 + 8), g_0000000149CE7A38);
    Object_144EDBEF0_1 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_0000000144E513E0(pLocal2, (void*)11);
    Object_144EDBEF0_2 tLocal5;
    void* pLocal4 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal5), (void*)"OnMemberAdded", (void*)0x1AE5268680000003ULL, 1);
    int nLocal6 = 3;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal6), (Object_144E51200_1*)pLocal4);
    sub_0000000144AD2780(&tLocal5);
    Object_144EDBEF0_3 tLocal8;
    void* pLocal7 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal8), (void*)"OnMemberRemoved", (void*)0x1AE5268680000004ULL, 1);
    int nLocal9 = 4;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal9), (Object_144E51200_1*)pLocal7);
    sub_0000000144AD2780(&tLocal8);
    Object_144EDBEF0_4 tLocal11;
    void* pLocal10 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal11), (void*)"OnMemberAttributeChanged", (void*)0x1AE5268680000005ULL, 1);
    int nLocal12 = 5;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal12), (Object_144E51200_1*)pLocal10);
    sub_0000000144AD2780(&tLocal11);
    Object_144EDBEF0_5 tLocal14;
    void* pLocal13 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal14), (void*)"OnMemberRoleChanged", (void*)0x1AE5268680000006ULL, 1);
    int nLocal15 = 6;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal15), (Object_144E51200_1*)pLocal13);
    sub_0000000144AD2780(&tLocal14);
    Object_144EDBEF0_6 tLocal17;
    void* pLocal16 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal17), (void*)"OnSendMessage", (void*)0x1AE526868000000AULL, 1);
    int nLocal18 = 10;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal18), (Object_144E51200_1*)pLocal16);
    sub_0000000144AD2780(&tLocal17);
    Object_144EDBEF0_7 tLocal20;
    void* pLocal19 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal20), (void*)"OnTypingIndicator", (void*)0x1AE526868000000BULL, 1);
    int nLocal21 = 11;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal21), (Object_144E51200_1*)pLocal19);
    sub_0000000144AD2780(&tLocal20);
    Object_144EDBEF0_8 tLocal23;
    void* pLocal22 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal23), (void*)"OnAttributeChanged", (void*)0x1AE5268680000010ULL, 1);
    int nLocal24 = 16;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal24), (Object_144E51200_1*)pLocal22);
    sub_0000000144AD2780(&tLocal23);
    Object_144EDBEF0_9 tLocal26;
    void* pLocal25 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal26), (void*)"OnPrivacyLevelChanged", (void*)0x1AE5268680000011ULL, 1);
    int nLocal27 = 17;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal27), (Object_144E51200_1*)pLocal25);
    sub_0000000144AD2780(&tLocal26);
    Object_144EDBEF0_10 tLocal29;
    void* pLocal28 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal29), (void*)"OnInvitationAdded", (void*)0x1AE5268680000012ULL, 1);
    int nLocal30 = 18;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal30), (Object_144E51200_1*)pLocal28);
    sub_0000000144AD2780(&tLocal29);
    Object_144EDBEF0_11 tLocal32;
    void* pLocal31 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal32), (void*)"OnInvitationRemoved", (void*)0x1AE5268680000013ULL, 1);
    int nLocal33 = 19;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal33), (Object_144E51200_1*)pLocal31);
    sub_0000000144AD2780(&tLocal32);
    Object_144EDBEF0_12 tLocal35;
    void* pLocal34 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal35), (void*)"OnSuggestionAdded", (void*)0x1AE5268680000014ULL, 1);
    int nLocal36 = 20;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal36), (Object_144E51200_1*)pLocal34);
    sub_0000000144AD2780(&tLocal35);
    void* pLocal37 = sub_0000000144B0C690();
    ((Interface_144EDBEF0*)pLocal37)->vf0(nArg1, 0x1AE52686, &tLocal1);
    sub_0000000144AD2720(&tLocal1);
}
