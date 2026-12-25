// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14340D620;
struct Object_14340D620_1;
struct Object_14340D620
{
    int n00;                            // 0x00
};
struct Object_14340D620_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_00000001434107C0(void*, int, int, int);   // 0x00000001434107C0
bool sub_0000000143412240(int);   // 0x0000000143412240
void* sub_0000000143435860(void*, void*, void*, void*);   // 0x0000000143435860

// 0x000000014340D620
void sub_000000014340D620(Object_14340D620_1* pArg1, void* pArg2, Object_14340D620* pArg3)
{
    if ((char)sub_0000000143412240(pArg3->n00))
    {
        return;
    }
    sub_0000000143435860(&pArg1->n20, 0, (void*)sub_00000001434107C0, pArg2);
}
