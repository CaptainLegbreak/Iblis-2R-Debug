// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451107E0;
struct Object_1451107E0_1;
struct Object_1451107E0
{
    unsigned char n00;                  // 0x00
};
struct Object_1451107E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void Trap();   // 0x00000001450398C0
void* sub_00000001450577E0(void*, void*);   // 0x00000001450577E0
bool sub_00000001450D7AE0(void*);   // 0x00000001450D7AE0
void* sub_00000001450D82B0(void*);   // 0x00000001450D82B0

// 0x00000001451107E0
void* sub_00000001451107E0(Object_1451107E0* pArg1, void* pArg2)
{
    if (!sub_00000001450D7AE0(&pArg1->n00))
    {
        Trap();
    }
    sub_00000001450577E0(pArg2, &((Object_1451107E0_1*)sub_00000001450D82B0(&pArg1->n00))->n08);
    return pArg2;
}
