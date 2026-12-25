// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143628C50;
struct Object_143628C50_1;
struct Object_143628C50_2;
struct Object_143628C50_3;
struct Object_143628C50_4;
struct Object_143628C50_5;
struct Object_143628C50_5
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F7];
    void* pA28;                             // 0xA28
};
struct Object_143628C50_4
{
    void* _unk0x00[1];
};
struct Object_143628C50_3
{
    Object_143628C50_5* p00;                // 0x00
    char _unk0x08[0x94];
    unsigned char n9C;                      // 0x9C
};
struct Object_143628C50_2
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_143628C50_1
{
    char _unk0x00[0x18];
    int offsetDelta;                        // 0x18
};
struct Object_143628C50
{
    char _unk0x00[0x8];
    Object_143628C50_2* p08;                // 0x08
    Object_143628C50_1* spanList;           // 0x10
    char _unk0x18[0x18];
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
void sub_00000001435FCA60(void*, void*, void*, float);   // 0x00000001435FCA60
void* sub_0000000143602E60(unsigned char);   // 0x0000000143602E60
int sub_0000000143611780(void*, void*, void*, int, void*, void*, void*, void*, int);   // 0x0000000143611780
void sub_0000000143628E90(void*, void*, void*);   // 0x0000000143628E90
void* sub_000000014362BDD0(int);   // 0x000000014362BDD0
void* sub_0000000143653880(void*, void*);   // 0x0000000143653880
int sub_0000000143653950(void*);   // 0x0000000143653950
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143628C50
int sub_0000000143628C50(Object_143628C50_3* pArg1, Object_143628C50* task)
{
#line 634 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp"
    D2_ASSERT(task);
#line 635 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp"
    D2_ASSERT(task->spanList->offsetDelta > 0);
    void* pLocal1 = sub_000000014362BDD0(task->p08->n1C);
    int nLocal2 = sub_0000000143653950(task->spanList);
    int nLocal3 = *(int*)sub_0000000140344000(&pArg1->n9C, &nLocal2);
    task->n38 = nLocal3;
    task->n3C = 0;
    Object_143628C50_4 tLocal4 = {};
    void* pLocal5 = sub_0000000143602E60(0);
    void* pLocal6 = pArg1->p00->pA28;
    Object_143628C50_1* pLocal7 = task->spanList;
    void* pLocal8 = sub_0000000143653880(pLocal7, pLocal1);
    void* pLocal9 = task->p30;
    int nLocal10 = sub_0000000143611780(pLocal6, pLocal9, pLocal8, nLocal3, pLocal5, &tLocal4, (void*)sub_0000000143628E90, task, 0);
    if (nLocal10 != 0)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 656, (char const*)"Failed to queue async read. Error: %s", sub_00000001435F0750(nLocal10));
        void* pLocal11 = &pArg1->p00->n30;
        sub_00000001435FCA60(pLocal11, (void*)"dynamic.compaction.error.async_read", (void*)1, 1.0f);
    }
    return nLocal10;
}
