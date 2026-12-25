// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14483EA40;
struct Object_144855CD0;
struct Object_144855CD0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x67];
    unsigned char n70;                  // 0x70
};

void* sub_0000000143C96FD0(void*);   // 0x0000000143C96FD0
void sub_000000014483EA40(void*, Object_14483EA40*, void*);   // 0x000000014483EA40

// 0x0000000144855CD0
void sub_0000000144855CD0(Object_144855CD0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000143C96FD0(&pArg1->n70);
    sub_000000014483EA40(pLocal1, (Object_14483EA40*)(&pArg1->n08), pLocal2);
}
