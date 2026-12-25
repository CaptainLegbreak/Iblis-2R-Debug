// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A525D0;
struct Object_144A525D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};

void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
struct Left_144A525D0_144AEE640 { void* p; };
struct Right_144A525D0_144AEE640 { void* p; };
void* operator<<(Left_144A525D0_144AEE640&, Right_144A525D0_144AEE640&);   // 0x0000000144AEE640

// 0x0000000144A525D0
void sub_0000000144A525D0(void* pArg1, Object_144A525D0* pArg2)
{
    (*(Left_144A525D0_144AEE640*)(sub_00000001403BD1A0((*(Left_144A525D0_144AEE640*)(pArg1) << *(Right_144A525D0_144AEE640*)(&pArg2->n00)), (void*)", ")) << *(Right_144A525D0_144AEE640*)(&pArg2->n20));
}
