// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B700A0;
struct Object_142B700A0_1;
struct Object_142B700A0_2;
struct Object_142B700A0_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_142B700A0_1
{
    char _unk0x00[0x128];
    void* p128;                             // 0x128
};
struct Object_142B700A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000142B69FD0(void*, void*);   // 0x0000000142B69FD0
void* sub_0000000142B6DA60(void*, void*);   // 0x0000000142B6DA60
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void* sub_0000000142B6F900(void*);   // 0x0000000142B6F900
void* sub_0000000142B75FF0(void*);   // 0x0000000142B75FF0
int sub_0000000142B81280(void*, void*, void*);   // 0x0000000142B81280

// 0x0000000142B700A0
void sub_0000000142B700A0(Object_142B700A0_2* pArg1, Object_142B700A0* pArg2)
{
    void* pLocal1;
    sub_0000000142B6DA60(&pLocal1, &pArg2->n08);
    if (sub_0000000142B69FD0(&pLocal1, nullptr) && ((Object_142B700A0_1*)sub_0000000142B6F900(&pLocal1))->p128 == pArg1->p00)
    {
        void* pLocal2 = pArg1->p08;
        void* pLocal3 = pArg1->p00;
        void* pLocal4 = sub_0000000142B75FF0(&pLocal1);
        sub_0000000142B81280(pLocal2, pLocal4, pLocal3);
    }
    sub_0000000142B6E870(&pLocal1);
}
