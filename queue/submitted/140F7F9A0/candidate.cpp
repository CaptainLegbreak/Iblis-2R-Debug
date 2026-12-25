// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F7F9A0;
struct Object_140F7F9A0
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140F7EDF0(void*);   // 0x0000000140F7EDF0
void* sub_0000000140F82E90(void*);   // 0x0000000140F82E90
void sub_0000000140F86520(void*, void*);   // 0x0000000140F86520

// 0x0000000140F7F9A0
void* sub_0000000140F7F9A0(Object_140F7F9A0* pArg1, void* pArg2)
{
    sub_0000000140F7EDF0(&pArg1->n00);
    void* pLocal1 = sub_0000000140F82E90(&pArg1->n00);
    sub_0000000140F86520(pLocal1, pArg2);
    return pArg1;
}
