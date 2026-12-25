// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435BF990;
struct Object_1435BF990_1;
struct Object_1435BF990_1;
struct Object_1435BF990
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1435BF990_1
{
    void* _unk0x00[2];
};

bool sub_00000001435BD630(Object_1435BF990_1, void*, void*);   // 0x00000001435BD630
// iblis: differs a struct is passed by value
void* sub_00000001435C1EB0(void*);   // 0x00000001435C1EB0

// 0x00000001435BF990
void sub_00000001435BF990(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1435BF990* pLocal1 = (Object_1435BF990*)pArg1;
    pLocal1 = (Object_1435BF990*)(&pLocal1->n10);
    for (; pLocal1 != pArg2; pLocal1 = (Object_1435BF990*)(&pLocal1->n10))
    {
        void* pLocal2 = pLocal1;
        Object_1435BF990_1 tLocal3;
        tLocal3 = *(Object_1435BF990_1*)sub_00000001435C1EB0(pLocal1);
        while (pLocal2 != pArg1 && sub_00000001435BD630(*(Object_1435BF990_1*)pArg3, &tLocal3, (char*)pLocal2 - 16))
        {
            *(Object_1435BF990_1*)pLocal2 = *(Object_1435BF990_1*)sub_00000001435C1EB0((char*)pLocal2 - 16);
            pLocal2 = (char*)pLocal2 - 16;
        }
        *(Object_1435BF990_1*)pLocal2 = *(Object_1435BF990_1*)sub_00000001435C1EB0(&tLocal3);
    }
}
