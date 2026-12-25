// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EE5570;
struct Object_142EEEE70;
struct Object_142ED1DC0;
struct Object_142ED1DC0
{
    long long _unk0x00[1100];
};

void* sub_0000000142ED57B0(void*);   // 0x0000000142ED57B0
void* sub_0000000142EE5570(Object_142EE5570*, void*, int);   // 0x0000000142EE5570
void sub_0000000142EE5B50(void*);   // 0x0000000142EE5B50
void* sub_0000000142EEEE70(Object_142EEEE70*, void*);   // 0x0000000142EEEE70

// 0x0000000142ED1DC0
void* sub_0000000142ED1DC0(void* pArg1)
{
    Object_142ED1DC0 tLocal1;
    sub_0000000142EE5570((Object_142EE5570*)(&tLocal1), (void*)"Stats-Vfx", 2);
    sub_0000000142ED57B0(&tLocal1);
    sub_0000000142EEEE70((Object_142EEEE70*)(&tLocal1), pArg1);
    sub_0000000142EE5B50(&tLocal1);
    return pArg1;
}
