// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BB5730;
struct Object_143BB5860;
struct Object_143BB5860_1;
struct Object_143BB5860
{
    int n00;                            // 0x00
};
struct Object_143BB5860_1
{
    unsigned int n00;                   // 0x00
};

void* sub_0000000143BB5730(Object_143BB5730*, int, int);   // 0x0000000143BB5730

// 0x0000000143BB5860
void* sub_0000000143BB5860(void* pArg1, Object_143BB5860_1* pArg2, Object_143BB5860* pArg3)
{
    while (pArg3->n00 >= 8)
    {
        void* pLocal1;
        if (pArg1 && ((int*)((char*)pArg1 - 8))[1] + 1 < ((int*)((char*)pArg1 - 8))[0])
        {
            pLocal1 = 0;
        }
        else
        {
            pLocal1 = sub_0000000143BB5730((Object_143BB5730*)(&pArg1), 1, 1);
        }
        ((unsigned char*)pArg1)[((int*)((char*)pArg1 - 8))[1]] = (unsigned char)(pArg2->n00 & 255);
        ++((int*)((char*)pArg1 - 8))[1];
        pArg2->n00 = pArg2->n00 >> 8;
        pArg3->n00 -= 8;
    }
    return pArg1;
}
