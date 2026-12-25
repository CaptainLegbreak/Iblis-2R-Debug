// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB6320;
struct Object_140FB6320_1;
struct Object_140FB6320_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140FB6320
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* View(void*, void*);   // 0x000000014035E6F0
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
void sub_0000000140FB52F0(void*, void*, void*, int);   // 0x0000000140FB52F0

// 0x0000000140FB6320
void sub_0000000140FB6320(void* pArg1, void* pArg2, void* pArg3, Object_140FB6320_1* pArg4)
{
    void* pLocal1;
    sub_000000014035CE50(pArg2, &pLocal1, pArg3);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    void* pLocal4;
    if (sub_0000000140357070(&pLocal1, *(void**)sub_00000001403541B0((void**)pLocal3, (void**)View(pArg2, &pLocal4))))
    {
        void* pLocal5 = &((Object_140FB6320*)sub_00000001403574D0(&pLocal1))->n10;
        void* pLocal6;
        sub_00000001403FF9C0(pLocal5, &pLocal6);
        sub_0000000140FB52F0(&pLocal6, (void*)"license", &pArg4->n00, 0);
        sub_00000001403FC450(&pLocal6);
    }
}
