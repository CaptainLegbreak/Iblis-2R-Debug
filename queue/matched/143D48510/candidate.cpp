// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D48510;
struct Object_143D48510_1;
struct Object_143D49A70;
struct Object_143D48510_1
{
    void* _unk0x00[3];
};
struct Object_143D48510
{
    void* _unk0x00[2];
};
struct Object_143D49A70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};

void sub_0000000143C7C140(void*);   // 0x0000000143C7C140
void sub_0000000143C7C180(void*);   // 0x0000000143C7C180
void* sub_0000000143D3E530(void*, void*);   // 0x0000000143D3E530
void* sub_0000000143D3E740(void*, void*);   // 0x0000000143D3E740
void* sub_0000000143D41710(void*, void*);   // 0x0000000143D41710
void* sub_0000000143D417A0(void*, void*);   // 0x0000000143D417A0
bool sub_0000000143D49A70(Object_143D49A70*);   // 0x0000000143D49A70

// 0x0000000143D48510
bool sub_0000000143D48510(Object_143D49A70* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    if (sub_0000000143D49A70(pArg1))
    {
        if (pArg1->n20 == 1)
        {
            Object_143D48510 tLocal2;
            sub_0000000143D417A0(&pArg1->n10, sub_0000000143D3E740(&tLocal2, pArg2));
            sub_0000000143C7C180(&tLocal2);
            pArg1->n24 = 1;
            bLocal1 = true;
            pArg1->n28 = 1;
        }
        else
        {
            Object_143D48510_1 tLocal3;
            sub_0000000143D41710(&pArg1->n00, sub_0000000143D3E530(&tLocal3, pArg2));
            sub_0000000143C7C140(&tLocal3);
            pArg1->n24 = 0;
            bLocal1 = true;
            pArg1->n28 = 1;
        }
    }
    return bLocal1;
}
