// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1408F2EB0;
struct Object_1408F2EB0
{
    char sz00[257];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_000000014047EDF0(void*);   // 0x000000014047EDF0
int sub_00000001404E41B0(int, int);   // 0x00000001404E41B0
void sub_00000001405E09A0(void*, void*, void*, int);   // 0x00000001405E09A0
bool bcIsWhitespace(int);   // 0x00000001405E4840
int sub_00000001406004C0(void*, void*, void*, void*, void*, int);   // 0x00000001406004C0
int sub_00000001408F43F0(void*);   // 0x00000001408F43F0
void sub_000000014158F900();   // 0x000000014158F900
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA750(void*, void*);   // 0x00000001415BA750

// 0x00000001408F2EB0
void sub_00000001408F2EB0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    while (sub_0000000140363840(pArg2) > nullptr && bcIsWhitespace(*(char*)sub_000000014047EDF0(pArg2)))
    {
        sub_00000001403C2E50(pArg2, nullptr, (void*)1);
    }
    if (!sub_0000000140363840(pArg2))
    {
        sub_000000014158F900();
        sub_00000001404035E0(5, 0);
        return;
    }
    void* pLocal2 = sub_00000001415BA5F0();
    sub_00000001415BA750(pLocal2, pArg2);
    Object_1408F2EB0 tLocal3 = { "" };
    int nLocal4 = sub_00000001404E41B0(sub_00000001404E41B0(1, 4), 8);
    void* pLocal5 = (void*)(unsigned long long)(unsigned int)sub_00000001408F43F0(&tLocal3);
    void* pLocal6 = sub_000000014033DC20(pArg2);
    int nLocal7 = sub_00000001406004C0(pLocal6, nullptr, &tLocal3, pLocal5, nullptr, nLocal4);
    if (nLocal7 == 2)
    {
        Buffer tLocal8;
        unsigned char nLocal9;
        sub_00000001403353E0(&tLocal8, (void const*)(&tLocal3), (unsigned long long)sub_0000000140335370(&nLocal9));
        void* pLocal10 = (void*)(unsigned long long)(unsigned int)sub_00000001408F43F0(&tLocal3);
        void* pLocal11 = sub_000000014033DC20(&tLocal8);
        sub_00000001406004C0(pLocal11, nullptr, &tLocal3, pLocal10, nullptr, nLocal4);
        FreeBuffer(tLocal8);
    }
    sub_00000001405E09A0(sub_000000014033DC20(pArg2), &tLocal3, pArg3, nLocal1);
}
