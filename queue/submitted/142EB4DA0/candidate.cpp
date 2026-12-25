// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB6490;
struct Object_142EB6490
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1CF];
    unsigned char n1E0;                     // 0x1E0
};

float sub_0000000142EB5650(void*);   // 0x0000000142EB5650
bool sub_0000000142EB6490(Object_142EB6490*);   // 0x0000000142EB6490
void sub_0000000142EB7800(void*);   // 0x0000000142EB7800
void sub_0000000142EB7830(void*);   // 0x0000000142EB7830
void* sub_0000000142EB7B70(void*, void*);   // 0x0000000142EB7B70
void* sub_0000000142EB7BE0(void*, void*);   // 0x0000000142EB7BE0
bool sub_0000000142EB8360(void*);   // 0x0000000142EB8360

// 0x0000000142EB4DA0
bool sub_0000000142EB4DA0(Object_142EB6490* pArg1)
{
    if (pArg1->p00)
    {
        void* pLocal1;
        sub_0000000142EB7830(*(void**)sub_0000000142EB7BE0(&pLocal1, pArg1));
    }
    if (sub_0000000142EB8360(&pArg1->n10))
    {
        void* pLocal2;
        sub_0000000142EB7800(*(void**)sub_0000000142EB7B70(&pLocal2, pArg1));
    }
    if (!pArg1->n1E0 && 1.1920929e-07f > sub_0000000142EB5650(pArg1))
    {
        pArg1->n1E0 = 1;
        return sub_0000000142EB6490(pArg1);
    }
}
