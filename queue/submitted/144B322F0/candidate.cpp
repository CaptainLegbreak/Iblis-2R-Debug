// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B322F0;
struct Object_144B322F0
{
    int n00;                                // 0x00
    float f04;                              // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    bool b0F;                               // 0x0F
};

int sub_0000000144B35610(void*);   // 0x0000000144B35610
bool sub_0000000144B35D70(void*);   // 0x0000000144B35D70
bool sub_0000000144B35DC0(void*);   // 0x0000000144B35DC0
bool sub_0000000144B35E10(void*);   // 0x0000000144B35E10
bool sub_0000000144B35F00(void*);   // 0x0000000144B35F00
int sub_0000000144B35F50(void*);   // 0x0000000144B35F50
int sub_0000000144B35F70(void*);   // 0x0000000144B35F70
float sub_0000000144B36B00(void*);   // 0x0000000144B36B00

// 0x0000000144B322F0
void sub_0000000144B322F0(Object_144B322F0* pArg1, void* pArg2)
{
    pArg1->b0F = sub_0000000144B35E10(pArg2) && (unsigned int)sub_0000000144B35F70(pArg2) > 0;
    if (sub_0000000144B35DC0(pArg2))
    {
        pArg1->n08 = sub_0000000144B35F50(pArg2);
        pArg1->n0E = 1;
    }
    if (sub_0000000144B35F00(pArg2))
    {
        pArg1->f04 = sub_0000000144B36B00(pArg2) * 1e+06f;
        pArg1->n0D = 1;
    }
    if (sub_0000000144B35D70(pArg2) && (unsigned int)sub_0000000144B35610(pArg2) > 0)
    {
        pArg1->n00 = sub_0000000144B35610(pArg2);
        pArg1->n0C = 1;
        return;
    }
    if (pArg1->b0F)
    {
        pArg1->n00 = sub_0000000144B35F70(pArg2);
        pArg1->n0C = 1;
    }
}
