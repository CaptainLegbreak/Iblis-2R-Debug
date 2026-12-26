// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_14298B800;
struct Object_142960B50;
struct Object_142960B50_1;
struct Object_14298C610;
struct Object_14298C610_1;
struct Object_1429C4920;
struct Object_1429C4920_1;
struct Object_1429C4920_2;
struct Object_1429C4920_3;
struct Object_1429C4920
{
    void* _unk0x00[32];
};
struct Object_1429C4920_1
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
    char _unk0x18[0xC];
    int n24;                            // 0x24
};
struct Object_1429C4920_2
{
    long long _unk0x00[2];
};
struct Object_1429C4920_3
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
};

struct ImVector_14298B800
{
    Element_14298B800& operator[](int);   // 0x000000014298B800
    void* _unk0x00[1];
};
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
float Text(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC70(void*);   // 0x000000014294EC70
bool TreeNode_142959600(void*, void*, ...);   // 0x0000000142959600
void sub_0000000142959A60();   // 0x0000000142959A60
void sub_0000000142960B50(Object_142960B50*, Object_142960B50_1*, int);   // 0x0000000142960B50
void* sub_000000014298C610(Object_14298C610_1*, Object_14298C610*);   // 0x000000014298C610
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
int sub_0000000142999EC0();   // 0x0000000142999EC0
int sub_0000000142A0F8C0(unsigned char*, long long, void*, ...);   // 0x0000000142A0F8C0

// 0x00000001429C4920
void sub_00000001429C4920(Object_1429C4920_1* pArg1)
{
    Object_1429C4920 tLocal2;
    char* pLocal1 = (char*)&tLocal2;
    Object_1429C4920_2 tLocal3;
    const char* pEnd = (char*)(&tLocal3);
    pLocal1 += sub_0000000142A0F8C0((unsigned char*)pLocal1, pEnd - (char*)pLocal1, (void*)"TabBar (%d tabs)%s", pArg1->n00, pArg1->n24 < sub_0000000142999EC0() - 2 ? (void*)" *Inactive*" : (void*)gszEmptyAssertText);
    if (TreeNode_142959600(pArg1, (void*)"%s", &tLocal2))
    {
        int nLocal4 = 0;
        for (; nLocal4 < pArg1->n00; ++nLocal4)
        {
            void* pLocal5 = pArg1;
            Object_1429C4920_3* pLocal6 = (Object_1429C4920_3*)&((ImVector_14298B800*)pLocal5)->operator[](nLocal4);
            sub_00000001429974F0(pLocal6);
            if (sub_000000014294EC70((void*)"<"))
            {
                sub_0000000142960B50((Object_142960B50*)pArg1, (Object_142960B50_1*)pLocal6, -1);
            }
            sub_0000000142996790(0.0f, 2.0f);
            if (sub_000000014294EC70((void*)">"))
            {
                sub_0000000142960B50((Object_142960B50*)pArg1, (Object_142960B50_1*)pLocal6, 1);
            }
            sub_0000000142996790(0.0f, -1.0f);
            Text((void*)"%02d%c Tab 0x%08X '%s'", nLocal4, (char)(pLocal6->n00 == pArg1->n14 ? (unsigned char)42 : (unsigned char)32), pLocal6->n00, pLocal6->n10 != -1 ? (void*)sub_000000014298C610((Object_14298C610_1*)pArg1, (Object_14298C610*)pLocal6) : (void*)gszEmptyAssertText);
            sub_00000001429975D0();
        }
        sub_0000000142959A60();
    }
}
