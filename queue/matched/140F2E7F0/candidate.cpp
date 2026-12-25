// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F2E7F0;
struct Object_140F2E7F0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void sub_0000000140CFC090(void*);   // 0x0000000140CFC090
void* sub_0000000140CFE060(void*);   // 0x0000000140CFE060
void* sub_0000000140F2EB70(void*, void*);   // 0x0000000140F2EB70
void sub_0000000140F2EF10(void*);   // 0x0000000140F2EF10
void* sub_0000000140F2F150(void*);   // 0x0000000140F2F150
void* sub_0000000140F2F1C0(void*);   // 0x0000000140F2F1C0

// 0x0000000140F2E7F0
void* sub_0000000140F2E7F0(Object_140F2E7F0* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = *(void**)sub_0000000140600B90(sub_0000000140CFE060(pArg4));
    void* pLocal1 = &pArg1->n08;
    sub_0000000140F2EB70(pLocal1, *(void**)sub_0000000140F2F150(sub_0000000140F2F1C0(pArg5)));
    if (0)
        sub_0000000140CFC090(pArg4);
    if (0)
        sub_0000000140F2EF10(pArg5);
    return pArg1;
}
