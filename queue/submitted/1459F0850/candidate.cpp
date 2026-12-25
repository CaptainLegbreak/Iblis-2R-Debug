// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459EEEA0;
struct Object_1459F0850;
struct Object_1459F0850_1;
struct Object_1459F0850_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};
struct Object_1459F0850
{
    char _unk0x00[0x20];
};

void* sub_00000001459EEEA0(Object_1459EEEA0*, void*, long long);   // 0x00000001459EEEA0
void* sub_00000001459EEF60(void*);   // 0x00000001459EEF60
void sub_00000001459EF150(void*, void*, void*);   // 0x00000001459EF150
int sub_00000001459EFA30(void*, void*, void*);   // 0x00000001459EFA30
int sub_00000001459F0040(void*, void*);   // 0x00000001459F0040
int sub_00000001459F0090(void*, int);   // 0x00000001459F0090
void* sub_00000001459F2130(void*);   // 0x00000001459F2130

// 0x00000001459F0850
bool sub_00000001459F0850(Object_1459F0850_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1459F0850 tLocal1;
    sub_00000001459EEEA0((Object_1459EEEA0*)(&tLocal1), pArg2, (long long)sub_00000001459F2130(pArg1));
    if (sub_00000001459F0090(&tLocal1, 0) < 0 || sub_00000001459F0040(&tLocal1, &pArg1->n10) >= 0)
    {
        bool bLocal2 = false;
        sub_00000001459EEF60(&tLocal1);
        return bLocal2;
    }
    sub_00000001459EFA30(&tLocal1, &pArg1->n30, &pArg1->n10);
    sub_00000001459EF150(&tLocal1, pArg3, sub_00000001459F2130(pArg1));
    bool bLocal3 = true;
    sub_00000001459EEF60(&tLocal1);
    return bLocal3;
}
