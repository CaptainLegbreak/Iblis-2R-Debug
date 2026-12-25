// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1432DF860;
struct Object_1432DF860
{
    unsigned char n00;                  // 0x00
};

void sub_000000014041A880(void*);   // 0x000000014041A880
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360

// 0x00000001432DF860
void* sub_00000001432DF860(void* pArg1, void* pArg2, Object_1432DF860* pArg3, int nArg4)
{
    if (false)
    {
        sub_000000014041A880(&nArg4);
    }
    pArg3->n00 = 0;
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
