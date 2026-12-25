// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AA64C0;
struct Object_142FCEBA0;
struct Object_142FCEBA0
{
    unsigned char n00;                      // 0x00
};
struct Object_142AA64C0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000141066930(void*);   // 0x0000000141066930
bool sub_00000001411194F0(void*, unsigned char, unsigned char);   // 0x00000001411194F0
void* sub_0000000141384790(void*);   // 0x0000000141384790
bool sub_000000014144B050(void*, void*);   // 0x000000014144B050
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
void* sub_0000000142AA64C0(Object_142AA64C0*);   // 0x0000000142AA64C0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142FC4870(void*, void*);   // 0x0000000142FC4870
void sub_0000000142FCFC50(void*, void*, void*);   // 0x0000000142FCFC50

// 0x0000000142FCEBA0
void sub_0000000142FCEBA0(Object_142FCEBA0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000142AA64C0((Object_142AA64C0*)sub_0000000142B78350());
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal3;
    sub_0000000142FCFC50(pLocal1, &pLocal3, pLocal2);
    if (sub_000000014144B050(&pLocal3, nullptr))
    {
        if (nArg3 == 3)
        {
            unsigned char nLocal4 = 2;
            unsigned char nLocal5 = 3;
            void* pLocal6 = sub_0000000141384790(&pLocal3);
            if (sub_00000001411194F0(pLocal6, 2, 3))
            {
                void* pLocal7 = sub_0000000141384790(&pLocal3);
                sub_0000000142FC4870(pLocal7, pArg2);
            }
        }
        else
            sub_000000014154FB30(sub_0000000141384790(&pLocal3));
    }
    sub_0000000141066930(&pLocal3);
}
