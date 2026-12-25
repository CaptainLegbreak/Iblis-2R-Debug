// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B36B20;
struct Object_144B36B20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    float f20;                              // 0x20
};

void* sub_000000014060B0C0(void*, void*);   // 0x000000014060B0C0
void* sub_00000001430C33D0(void*, void*);   // 0x00000001430C33D0
int sub_0000000144B35610(void*);   // 0x0000000144B35610
bool sub_0000000144B35D70(void*);   // 0x0000000144B35D70
bool sub_0000000144B35E10(void*);   // 0x0000000144B35E10
bool sub_0000000144B35F00(void*);   // 0x0000000144B35F00
int sub_0000000144B35F70(void*);   // 0x0000000144B35F70
float sub_0000000144B36B00(void*);   // 0x0000000144B36B00
void* sub_0000000144B38220(void*);   // 0x0000000144B38220

// 0x0000000144B36B20
void* sub_0000000144B36B20(Object_144B36B20* pArg1, void* pArg2, int nArg3)
{
    sub_0000000144B38220(&pArg1->n00);
    pArg1->f20 = 0.0f;
    if (sub_0000000144B35E10(pArg2))
    {
        pArg1->f20 = (float)(unsigned int)sub_0000000144B35F70(pArg2);
        if (sub_0000000144B35F00(pArg2) && 0.0f >= sub_0000000144B36B00(pArg2) && sub_0000000144B35D70(pArg2))
        {
            float fLocal1 = (float)(unsigned int)sub_0000000144B35610(pArg2);
            pArg1->f20 = *(float*)sub_000000014060B0C0(&pArg1->f20, &fLocal1);
        }
        int nLocal2 = 100;
        nArg3 = *(int*)sub_00000001430C33D0(&nLocal2, &nArg3);
        pArg1->f20 -= pArg1->f20 * ((float)(unsigned int)nArg3 / 1e+02f);
    }
    return pArg1;
}
