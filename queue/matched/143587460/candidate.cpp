// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143587460;
struct Object_143587460_1;
struct Object_143587460_2;
struct Object_143587460_3;
struct Object_143587460_3
{
    char _unk0x00[0x10];
};
struct Object_143587460_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3F];
    unsigned int n80;                       // 0x80
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
};
struct Object_143587460_1
{
    char _unk0x00[0x10];
};
struct Object_143587460
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    Object_143587460_1 t48;                 // 0x48
};

void* sub_0000000143544970(void*);   // 0x0000000143544970
bool sub_0000000143546380(void*);   // 0x0000000143546380
void sub_0000000143566A50(void*, unsigned char);   // 0x0000000143566A50
void* sub_000000014358B8B0(void*, int*);   // 0x000000014358B8B0
char sub_000000014358D4D0(void*);   // 0x000000014358D4D0
void sub_000000014358DE20(void*, void*);   // 0x000000014358DE20
void sub_000000014358DE90(void*, void*);   // 0x000000014358DE90

// 0x0000000143587460
void sub_0000000143587460(Object_143587460* pArg1, int nArg2, Object_143587460_1* pArg3, Object_143587460_2* pArg4)
{
    pArg1->n00 = nArg2;
    pArg1->t48 = *pArg3;
    pArg1->n28 = pArg4->n88;
    sub_000000014358DE20(&pArg1->n08, &pArg4->n40);
    sub_000000014358DE90(&pArg1->n08, (void*)"://");
    sub_000000014358DE20(&pArg1->n08, &pArg4->n00);
    if (pArg4->n80 > 0)
    {
        Object_143587460_3 tLocal1;
        sub_000000014358B8B0(&tLocal1, (int*)(&pArg4->n80));
        sub_0000000143566A50(&pArg1->n08, 58);
        sub_000000014358DE90(&pArg1->n08, &tLocal1);
    }
    if (!sub_0000000143546380(&pArg4->n20))
    {
        sub_0000000143566A50(&pArg1->n08, 47);
        sub_000000014358DE90(&pArg1->n08, sub_0000000143544970(&pArg4->n20));
    }
    if (sub_000000014358D4D0(&pArg1->n08) != 47)
        sub_0000000143566A50(&pArg1->n08, 47);
}
