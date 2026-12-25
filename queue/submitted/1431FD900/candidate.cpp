// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432007B0_1;
struct Object_143200890;
struct Object_1431FD900;
struct Object_1431FD900_1;
struct Object_1431FD900
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_1431FD900_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x34];
    int n38;                            // 0x38
};

void sub_00000001432007B0(Object_1432007B0_1*);   // 0x00000001432007B0
void sub_0000000143200890(Object_143200890*);   // 0x0000000143200890

// 0x00000001431FD900
void sub_00000001431FD900(Object_1431FD900* pArg1)
{
    Object_1431FD900_1* pLocal1 = (Object_1431FD900_1*)(&pArg1->n60);
    pLocal1->n02 = 0;
    pLocal1->n00 = 0;
    pLocal1->n38 = 0;
    sub_00000001432007B0((Object_1432007B0_1*)pArg1);
    sub_0000000143200890((Object_143200890*)pArg1);
}
