// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141999800;
struct Object_141999890;
struct Object_1419998D0;
struct Object_1419D34C0;
struct Object_1419D34C0_1;
struct Object_1419D34C0
{
    unsigned char n00;                  // 0x00
};
struct Object_1419D34C0_1
{
    Object_1419D34C0* p00;              // 0x00
};

bool sub_0000000141999800(Object_141999800*);   // 0x0000000141999800
int sub_0000000141999890(Object_141999890*);   // 0x0000000141999890
bool sub_00000001419998D0(Object_1419998D0*);   // 0x00000001419998D0
bool sub_00000001419A69F0(void*);   // 0x00000001419A69F0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001419D34C0
void sub_00000001419D34C0(Object_1419D34C0_1* pArg1, void* pArg2)
{
    if (!(unsigned char)sub_0000000141999890((Object_141999890*)pArg2) && (sub_00000001419A69F0(pArg2) || sub_0000000141999800((Object_141999800*)pArg2) || sub_00000001419998D0((Object_1419998D0*)pArg2)))
    {
        pArg1->p00->n00 = 1;
    }
}
