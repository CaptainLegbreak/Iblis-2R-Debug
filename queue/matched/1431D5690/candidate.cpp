// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14315BC00;
struct Object_1431B8510_2;
struct Object_1431D5690;
struct Object_1431D5690_1;
struct Object_1431D5690_2;
struct Object_1431D5690_3;
struct Object_1431D5690
{
    char _unk0x00[0x202];
    unsigned char n202;                 // 0x202
};
struct Object_1431D5690_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1431D5690_2
{
    int n00;                            // 0x00
};
struct Object_1431D5690_3
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014315BC00(Object_14315BC00*);   // 0x000000014315BC00
void* sub_0000000143166620(void*);   // 0x0000000143166620
void sub_00000001431B8510(Object_1431B8510_2*, int, int, void*);   // 0x00000001431B8510

// 0x00000001431D5690
bool sub_00000001431D5690(Object_1431D5690_1* pArg1, void* pArg2)
{
    Object_1431D5690* pLocal1 = (Object_1431D5690*)pArg2;
    if (pLocal1->n202 || sub_000000014315BC00((Object_14315BC00*)pLocal1))
    {
        unsigned char pLocal3;
        sub_00000001431B8510((Object_1431B8510_2*)pArg1, ((Object_1431D5690_2*)sub_0000000143166620(&pLocal3))->n00, 28, &((Object_1431D5690_3*)((Object_1431D5690_3*)(&pArg1->n10)))->n00);
    }
    return true;
}
