// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143622A50;
struct Object_143622A50_1;
struct Object_143622A50_2;
struct Object_143622A50_3;
struct Object_143622A50_4;
struct Object_143622A50_5;
struct Object_143622A50_6;
struct Object_143622FC0;
struct Object_143622A50_6
{
    char _unk0x00[0x28];
};
struct Object_143622A50_5
{
    char _unk0x00[0x1E];
    unsigned char n1E;                      // 0x1E
};
struct Object_143622A50_4
{
    void* _unk0x00[1];
};
struct Object_143622A50_3
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};
struct Object_143622A50_2
{
    Object_143622A50_3* p00;                // 0x00
    char _unk0x08[0xA20];
    void* pA28;                             // 0xA28
};
struct Object_143622A50_1
{
    char _unk0x00[0x1E];
    unsigned char n1E;                      // 0x1E
};
struct Object_143622A50
{
    char _unk0x00[0x8];
};
struct Object_143622FC0
{
    Object_143622A50_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    Object_143622A50_5* p40;                // 0x40
    unsigned int n48;                       // 0x48
    char _unk0x4C[0x4];
    Object_143622A50 t50;                   // 0x50
    void* p58;                              // 0x58
    Object_143622A50_1* p60;                // 0x60
};

void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
void* sub_00000001435FAEE0(void*, void*);   // 0x00000001435FAEE0
void* sub_0000000143602E60(unsigned char);   // 0x0000000143602E60
int sub_0000000143611780(void*, void*, void*, int, void*, void*, void*, void*, int);   // 0x0000000143611780
void sub_0000000143622D30(void*, void*, void*);   // 0x0000000143622D30
void sub_0000000143622FC0(Object_143622FC0*);   // 0x0000000143622FC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143622A50
int sub_0000000143622A50(Object_143622FC0* pArg1, void* pArg2, Object_143622A50* pArg3)
{
    pArg1->p58 = pArg2;
    pArg1->t50 = *pArg3;
    pArg1->p60 = (Object_143622A50_1*)pArg1->p00->p00->Slot1((void*)(unsigned long long)pArg1->n48, 16);
    Object_143622A50_4 tLocal1 = {};
    void* pLocal2 = sub_0000000143602E60(0);
    void* pLocal3 = pArg1->p00->pA28;
    int nLocal4 = sub_0000000143611780(pLocal3, &pArg1->p60->n1E, &pArg1->p40->n1E, pArg1->n48 - 30, pLocal2, &tLocal1, (void*)sub_0000000143622D30, pArg1, 2);
    if (nLocal4 != 0)
    {
        Object_143622A50_6 tLocal5;
        sub_00000001435FAEE0(&tLocal5, &pArg1->n08);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\key_reallocation.cpp", 64, (char const*)"Failed to queue async read for key reallocation. Error: %s. Continuing with write request for key %s ", sub_00000001435F0750(nLocal4), &tLocal5);
        sub_0000000143622FC0(pArg1);
        return 0;
    }
    return nLocal4;
}
