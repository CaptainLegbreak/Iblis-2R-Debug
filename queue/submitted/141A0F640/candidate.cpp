// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0F640;
struct Object_141A0F640_1;
struct Object_141A0F640_2;
struct Object_141A14B70;
struct Object_141A0F640_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141A0F640_1
{
    void* _unk0x00[3];
};
struct Object_141A0F640
{
    void* _unk0x00[3];
};

extern char g_000000014AF7A408[];   // 0x000000014AF7A408
int sub_0000000141A0FC60(void*, void*);   // 0x0000000141A0FC60
bool sub_0000000141A101E0(void*, void*);   // 0x0000000141A101E0
void* sub_0000000141A102D0(void*);   // 0x0000000141A102D0
void* sub_0000000141A103E0(void*);   // 0x0000000141A103E0
void* sub_0000000141A10720(void*, void*);   // 0x0000000141A10720
void sub_0000000141A10920(void*);   // 0x0000000141A10920
bool sub_0000000141A10AC0(void*, void*);   // 0x0000000141A10AC0
void* sub_0000000141A10CF0(void*);   // 0x0000000141A10CF0
void* sub_0000000141A10D20(void*);   // 0x0000000141A10D20
void* sub_0000000141A10D80(void*);   // 0x0000000141A10D80
void* sub_0000000141A11940(void*, void*);   // 0x0000000141A11940
void* sub_0000000141A11BC0(void*, void*, void*);   // 0x0000000141A11BC0
void* sub_0000000141A11D20(void*);   // 0x0000000141A11D20
int sub_0000000141A124E0(void*, void*);   // 0x0000000141A124E0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000141A14B70(Object_141A14B70*);   // 0x0000000141A14B70

// 0x0000000141A0F640
int sub_0000000141A0F640(void* pArg1, void* pArg2)
{
    int nLocal1 = 2;
    Object_141A0F640 tLocal2;
    sub_0000000141A11BC0(g_000000014AF7A408, &tLocal2, &pArg1);
    Object_141A0F640* pLocal3 = &tLocal2;
    Object_141A0F640_1 tLocal4;
    if (sub_0000000141A10AC0(pLocal3, sub_0000000141A11940(g_000000014AF7A408, &tLocal4)))
    {
        void* pLocal5 = &((Object_141A0F640_2*)sub_0000000141A10CF0(pLocal3))->n08;
        void* pLocal6;
        sub_0000000141A102D0(&pLocal6);
        nLocal1 = sub_0000000141A0FC60(pArg2, sub_0000000141A11D20(&pLocal6));
        if (nLocal1 == 0)
        {
            void* pLocal7 = sub_0000000141A10D80(pLocal5);
            void* pLocal8;
            void* pLocal9 = &pLocal8;
            void* pLocal10 = sub_0000000141A10720(pLocal9, sub_0000000141A103E0(&pLocal6));
            nLocal1 = sub_0000000141A124E0(pLocal7, pLocal10);
        }
        else if (sub_0000000141A101E0(&pLocal6, nullptr))
            sub_0000000141A14B70((Object_141A14B70*)sub_0000000141A10D20(&pLocal6));
        sub_0000000141A10920(&pLocal6);
    }
    return nLocal1;
}
