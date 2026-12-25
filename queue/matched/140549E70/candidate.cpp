// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140549BF0;
struct Object_140549E70;
struct Object_14054AF80;
struct Object_140549E70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

bool sub_00000001405473D0(void*, void*, void*, int, int);   // 0x00000001405473D0
int sub_0000000140547470(void*, void*, int);   // 0x0000000140547470
void sub_00000001405475B0(void*, void*);   // 0x00000001405475B0
void sub_0000000140549BF0(Object_140549BF0*);   // 0x0000000140549BF0
void sub_000000014054AF80(Object_14054AF80*);   // 0x000000014054AF80
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x0000000140549E70
void sub_0000000140549E70(void* pArg1)
{
    int nLocal1 = 4;
    int nLocal2 = sub_0000000140547470(&((Object_140549E70*)pArg1)->n18, &nLocal1, 5);
    if (nLocal2 == 2)
    {
        int nLocal3 = 3;
        int nLocal4 = 4;
        while (!sub_00000001405473D0(&((Object_140549E70*)pArg1)->n18, &nLocal3, &nLocal4, 5, 5))
        {
            nLocal3 = 3;
            sub_000000014378FC10();
        }
    }
    sub_0000000140549BF0((Object_140549BF0*)(&((Object_140549E70*)pArg1)->n00));
    sub_000000014054AF80((Object_14054AF80*)(&((Object_140549E70*)pArg1)->n00));
    int nLocal5 = 0;
    sub_00000001405475B0(&((Object_140549E70*)pArg1)->n18, &nLocal5);
}
