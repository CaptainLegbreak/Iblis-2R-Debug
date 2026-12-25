// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342BBD0;
struct Object_14342BBD0
{
    int n00;                            // 0x00
};

bool sub_000000014342C100(int);   // 0x000000014342C100

// 0x000000014342BBD0
void sub_000000014342BBD0(void* pArg1, void* pArg2, void* pArg3, Object_14342BBD0* pArg4)
{
    if ((char)sub_000000014342C100(pArg4->n00))
    {
        pArg4->n00 = 16;
    }
}
