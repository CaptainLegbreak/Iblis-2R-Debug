// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14347B3A0;
struct Object_14347B3A0_1;
struct Object_14347B3A0
{
    int n00;                            // 0x00
};
struct Object_14347B3A0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

bool sub_000000014347B610(int);   // 0x000000014347B610
int sub_00000001434AB150(void*);   // 0x00000001434AB150

// 0x000000014347B3A0
int sub_000000014347B3A0(Object_14347B3A0_1* pArg1, Object_14347B3A0* pArg2)
{
    if ((char)sub_000000014347B610(pArg2->n00))
    {
        return sub_00000001434AB150(&pArg1->n50);
    }
    return 0;
}
