// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CE3FD0;
struct Object_143CE3FD0_1;
struct Object_143CE4DE0;
struct Object_143CE4DE0_1;
struct Object_143CE4DE0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143CE4DE0_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};

int sub_0000000143CE3FD0(Object_143CE3FD0_1***, Object_143CE3FD0*);   // 0x0000000143CE3FD0

// 0x0000000143CE4DE0
void* sub_0000000143CE4DE0(Object_143CE4DE0_1* pArg1, void* pArg2, Object_143CE4DE0* pArg3, void* pArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_143CE4DE0*)(&pArg3->n04), pArg1 = (Object_143CE4DE0_1*)(&pArg1->n14))
    {
        pArg3->n00 = sub_0000000143CE3FD0((Object_143CE3FD0_1***)(&pArg4), (Object_143CE3FD0*)pArg1);
    }
    return pArg3;
}
