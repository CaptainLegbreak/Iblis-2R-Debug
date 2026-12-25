// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "malloc.h"

struct Object_1459EED60;
struct Object_1459EEEA0;
struct Object_1459F1450;
struct Object_1459F1040;
struct Object_1459F1040_1;
struct Object_1459F1040_2;
struct Object_1459F1040_3;
struct Object_1459F1040
{
    long long _unk0x00[4];
};
struct Object_1459F1040_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
};
struct Object_1459F1040_2
{
    long long _unk0x00[4];
};
struct Object_1459F1040_3
{
    long long _unk0x00[4];
};
struct Interface_1459F1040
{
    virtual void vf0();
    virtual void vf1(void*, void*);
};

void* sub_00000001459EED60(Object_1459EED60*);   // 0x00000001459EED60
void* sub_00000001459EEEA0(Object_1459EEEA0*, void*, long long);   // 0x00000001459EEEA0
void* sub_00000001459EEF60(void*);   // 0x00000001459EEF60
void sub_00000001459EF010(void*, unsigned char*, long long);   // 0x00000001459EF010
void sub_00000001459EF150(void*, void*, void*);   // 0x00000001459EF150
int sub_00000001459EF550(void*, void*);   // 0x00000001459EF550
int sub_00000001459EF5F0(void*, void*, void*);   // 0x00000001459EF5F0
int sub_00000001459EF8B0(void*, void*);   // 0x00000001459EF8B0
int sub_00000001459EFA30(void*, void*, void*);   // 0x00000001459EFA30
bool sub_00000001459EFF10(void*, void*, void*);   // 0x00000001459EFF10
int sub_00000001459F0040(void*, void*);   // 0x00000001459F0040
int sub_00000001459F0090(void*, int);   // 0x00000001459F0090
bool sub_00000001459F1450(Object_1459F1450*, void*);   // 0x00000001459F1450
void* sub_00000001459F2130(void*);   // 0x00000001459F2130

// 0x00000001459F1040
bool sub_00000001459F1040(Object_1459F1040_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1459F1040 tLocal1;
    sub_00000001459EEEA0((Object_1459EEEA0*)(&tLocal1), pArg2, (long long)sub_00000001459F2130(pArg1));
    if (sub_00000001459F0090(&tLocal1, 0) < 0 || sub_00000001459F0040(&tLocal1, &pArg1->n10) >= 0)
    {
        unsigned char nLocal2 = 0;
        sub_00000001459EEF60(&tLocal1);
        return *(bool*)&nLocal2;
    }
    void* pLocal3 = _alloca((unsigned long long)sub_00000001459F2130(pArg1));
    Object_1459F1040_2 tLocal4;
    sub_00000001459EED60((Object_1459EED60*)(&tLocal4));
    Object_1459F1040_3 tLocal5;
    sub_00000001459EED60((Object_1459EED60*)(&tLocal5));
    for (;;)
    {
        ((Interface_1459F1040*)pArg4)->vf1(pLocal3, sub_00000001459F2130(pArg1));
        sub_00000001459EF010(&tLocal4, (unsigned char*)pLocal3, (long long)sub_00000001459F2130(pArg1));
        sub_00000001459EF8B0(&tLocal4, &pArg1->n10);
        if (sub_00000001459EFF10(&tLocal5, &tLocal4, &pArg1->n10))
        {
            break;
        }
    }
    sub_00000001459EFA30(&tLocal4, &pArg1->n30, &pArg1->n10);
    sub_00000001459EF550(&tLocal4, &tLocal1);
    if (!sub_00000001459F1450((Object_1459F1450*)pArg1, &tLocal4))
    {
        unsigned char nLocal6 = 0;
        sub_00000001459EEF60(&tLocal5);
        sub_00000001459EEF60(&tLocal4);
        sub_00000001459EEF60(&tLocal1);
        return *(bool*)&nLocal6;
    }
    sub_00000001459EF5F0(&tLocal1, &tLocal4, &tLocal5);
    sub_00000001459EF8B0(&tLocal1, &pArg1->n10);
    sub_00000001459EF150(&tLocal1, pArg3, sub_00000001459F2130(pArg1));
    unsigned char nLocal7 = 1;
    sub_00000001459EEF60(&tLocal5);
    sub_00000001459EEF60(&tLocal4);
    sub_00000001459EEF60(&tLocal1);
    return *(bool*)&nLocal7;
}
