// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144984080;
struct Object_144990DC0;
struct Object_144990DC0_1;
struct Object_144990DC0
{
    unsigned char n00;                  // 0x00
};
struct Object_144990DC0_1
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                 // 0x2A8
};

void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
bool sub_0000000143DC2100(void*, void*);   // 0x0000000143DC2100
void sub_0000000144984080(Object_144984080*);   // 0x0000000144984080

// 0x0000000144990DC0
void sub_0000000144990DC0(Object_144990DC0_1* pArg1, void* pArg2)
{
    if (sub_0000000143DC2100(sub_0000000143C84C70(pArg2), &((Object_144990DC0*)(&pArg1->n2A8))->n00))
    {
        sub_0000000144984080((Object_144984080*)(&pArg1->n2A8));
    }
}
