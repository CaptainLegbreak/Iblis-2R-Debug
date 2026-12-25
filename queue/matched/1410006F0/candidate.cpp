// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410006F0;
struct Object_1410006F0_1;
struct Object_1410006F0
{
    int n00;                            // 0x00
};
struct Object_1410006F0_1
{
    int n00;                            // 0x00
};

void* sub_000000014100AF60(int);   // 0x000000014100AF60
int sub_00000001416CC840();   // 0x00000001416CC840

// 0x00000001410006F0
void sub_00000001410006F0(Object_1410006F0* pArg1, Object_1410006F0_1* pArg2)
{
    void* pLocal1 = sub_000000014100AF60(sub_00000001416CC840());
    if (pArg1)
    {
        pArg1->n00 = *(int*)((char*)&pLocal1 + 0);
    }
    if (pArg2)
    {
        pArg2->n00 = *(int*)((char*)&pLocal1 + 4);
    }
}
