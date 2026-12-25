// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405319C0;
struct Object_140520240;
struct Object_140521330;
struct UNIT;
struct Object_140523CE0;
struct Object_140523CE0_1;
struct Object_140523CE0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_140523CE0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
extern int gfGameRunning;   // 0x0000000149D2BB08
bool sub_0000000140336790();   // 0x0000000140336790
unsigned short sub_00000001403682C0();   // 0x00000001403682C0
void sub_0000000140368350(void*, void*);   // 0x0000000140368350
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140489010(int);   // 0x0000000140489010
int sub_000000014049F820(void*, int, int, int, unsigned short);   // 0x000000014049F820
// iblis: differs the caller passes 2 bytes
bool sub_0000000140520240(Object_140520240*, int);   // 0x0000000140520240
void sub_0000000140521330(Object_140521330*);   // 0x0000000140521330
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140523CE0
void sub_0000000140523CE0(Object_140523CE0* pArg1, unsigned int nArg2)
{
    sub_0000000140489010(nArg2);
    if (!gfGameRunning)
    {
        return;
    }
    void* pLocal1 = &pArg1->n1950;
    Object_140523CE0_1* pLocal2 = (Object_140523CE0_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    void* pLocal3 = sub_000000014039CEC0(nArg2);
    if (!UnitGetType((UNIT*)pLocal3))
    {
        int nLocal4;
        int nLocal5;
        if (sub_0000000140336790())
        {
            sub_0000000140704960((UNIT*)pLocal3, &nLocal4, &nLocal5);
        }
        else
        {
            nLocal4 = sub_0000000140536C90();
            nLocal5 = sub_0000000140536CA0();
            sub_0000000140368350(&nLocal4, &nLocal5);
        }
        unsigned short nLocal6 = sub_00000001403682C0();
        int nLocal7 = pLocal2->n20 ? 2 : 5;
        sub_000000014049F820(pLocal3, nLocal7, nLocal4, nLocal5, nLocal6);
    }
    sub_0000000140521330((Object_140521330*)pLocal2);
    sub_0000000140520240((Object_140520240*)pArg1, nArg2);
}
