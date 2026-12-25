// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Entry_1403C74E0;
struct Object_1403DEAD0;
struct Object_1403DEAD0_1;
struct Object_1403DEAD0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1403DEAD0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403CE070(Entry_1403C74E0*, Entry_1403C74E0*);   // 0x00000001403CE070
// iblis: differs the result is used here

// 0x00000001403DEAD0
void sub_00000001403DEAD0(Object_1403DEAD0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1->p00;
    ((Object_1403DEAD0_1*)sub_00000001403CE070((Entry_1403C74E0*)pLocal1, (Entry_1403C74E0*)1))->n00 = nArg2;
    ++pArg1->n08;
}
