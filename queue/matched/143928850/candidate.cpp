// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143928850;
struct Object_143928850_1;
struct Object_143928850_2;
struct Object_14392B080;
struct Object_14392B5C0;
struct Object_14392B710;
struct Object_143928850_2
{
    virtual void* Slot0(int);
    virtual void Slot1();
};
struct Object_143928850_1
{
    char _unk0x00[0x10];
    Object_143928850* p10;                  // 0x10
};
struct Object_143928850
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned long long n58;                 // 0x58
    unsigned char n60;                      // 0x60
};
struct Object_14392B710
{
    void* _unk0x00[2];
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
void* sub_0000000143928730(void*);   // 0x0000000143928730
void sub_0000000143928AD0(void*);   // 0x0000000143928AD0
bool sub_0000000143928EA0(void*);   // 0x0000000143928EA0
void sub_000000014392B080(Object_14392B080*);   // 0x000000014392B080
void* sub_000000014392B3F0(void*);   // 0x000000014392B3F0
void* sub_000000014392B5C0(Object_14392B5C0*);   // 0x000000014392B5C0
void sub_000000014392B710(Object_14392B710*);   // 0x000000014392B710
void sub_000000014395F8B0(void*);   // 0x000000014395F8B0
void sub_000000014395F9F0(void*);   // 0x000000014395F9F0

// 0x0000000143928850
void sub_0000000143928850(Object_143928850_1* pArg1)
{
    sub_000000014395F9F0(&pArg1->p10->n60);
    while (true)
    {
        sub_000000014395F8B0(&pArg1->p10->n00);
        Object_14392B710 tLocal1;
        sub_000000014383D810(&tLocal1, &pArg1->p10->n10, 1);
        if (pArg1->p10->n58 > 0)
        {
            Object_143928850_2* pLocal2 = *(Object_143928850_2**)sub_000000014392B3F0(&pArg1->p10->n40);
            void** pLocal3 = (void**)sub_0000000143928730(pLocal2);
            sub_000000014392B5C0((Object_14392B5C0*)(&pArg1->p10->n40));
            --pArg1->p10->n58;
            sub_000000014392B710(&tLocal1);
            pLocal2->Slot1();
            sub_000000014392B080((Object_14392B080*)(&tLocal1));
            Object_143928850_2* pLocal4 = pLocal2;
            void* pLocal5;
            if (pLocal4)
                pLocal5 = pLocal4->Slot0(1);
            else
                pLocal5 = nullptr;
            sub_0000000143928AD0(*pLocal3);
        }
        else if (sub_0000000143928EA0(pArg1->p10))
        {
            sub_000000014383DA70(&tLocal1);
            break;
        }
        sub_000000014383DA70(&tLocal1);
    }
}
