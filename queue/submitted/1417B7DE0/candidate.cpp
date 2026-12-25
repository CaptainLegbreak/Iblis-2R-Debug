// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417B4BF0;
struct Object_1417B7DE0;
struct Object_1417B7DE0_1;
struct Object_1417B7DE0_1
{
    void* p00;                              // 0x00
    Object_1417B7DE0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_1417B7DE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_0000000141063100(void*);   // 0x0000000141063100
void* sub_0000000141245450(void*);   // 0x0000000141245450
void* sub_00000001417A7A70(void*);   // 0x00000001417A7A70
void* sub_00000001417B4BF0(Object_1417B4BF0*, void*, void*, void*);   // 0x00000001417B4BF0
void* sub_00000001417B7850(void*);   // 0x00000001417B7850
void sub_00000001417BF720(void*, void*);   // 0x00000001417BF720
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001417B7DE0
void* sub_00000001417B7DE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1417B4BF0* pLocal1 = (Object_1417B4BF0*)operator new(280);
    Object_1417B7DE0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001417A7A70(pArg4);
        void* pLocal4 = sub_00000001417B7850(pArg3);
        void* pLocal5 = sub_0000000141245450(pArg2);
        pLocal2 = (Object_1417B7DE0*)sub_00000001417B4BF0(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1417B7DE0* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_1417B7DE0_1 tLocal8;
    sub_0000000141063100(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_00000001417BF720(&tLocal8, pLocal7);
    sub_0000000140675A40(pArg1, &tLocal8);
    sub_0000000140679190(&tLocal8);
    return pArg1;
}
