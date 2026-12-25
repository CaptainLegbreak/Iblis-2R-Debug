// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DA270;
struct Object_1403DA310;
struct Object_1403DA310
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_000000014035A910(void*, int);   // 0x000000014035A910
void* sub_00000001403CDF90(void*, void*);   // 0x00000001403CDF90
void sub_00000001403DA270(Object_1403DA270*);   // 0x00000001403DA270
void* sub_00000001403DC2D0(void*);   // 0x00000001403DC2D0
void sub_00000001403DFC10(void*);   // 0x00000001403DFC10

// 0x00000001403DA310
void sub_00000001403DA310(Object_1403DA310* pArg1)
{
    if (0)
    {
        while (sub_00000001403DC2D0(&pArg1->n20) > nullptr)
        {
            void* pLocal1 = &pArg1->n20;
            void* pLocal2 = sub_00000001403CDF90(pLocal1, (void*)1);
            sub_000000014035A910(pLocal2, 0);
        }
    }
    else
        sub_00000001403DA270((Object_1403DA270*)(&pArg1->n20));
    sub_00000001403DFC10(&pArg1->n20);
}
