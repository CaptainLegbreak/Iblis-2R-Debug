// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403A6540;
struct Object_1403A6540
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

bool sub_00000001403A7400(void*, int);   // 0x00000001403A7400
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001403A6540
void* sub_00000001403A6540(Object_1403A6540* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403A6540*)(&pArg1->n04))
    {
        if (sub_00000001403A7400(&pArg3, pArg1->n00))
        {
            break;
        }
    }
    return pArg1;
}
