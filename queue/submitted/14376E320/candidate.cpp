// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376E320;
struct Object_14376E320_1;
struct Object_14376E320_1
{
    Object_14376E320* p00;                  // 0x00
};
struct Object_14376E320
{
    Object_14376E320* p00;                  // 0x00
};

void* sub_000000014376EA60(void*, void*);   // 0x000000014376EA60
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014376F370(void*);   // 0x000000014376F370

// 0x000000014376E320
void* sub_000000014376E320(Object_14376E320_1* pArg1)
{
    Object_14376E320* pLocal1 = pArg1->p00;
    if (pLocal1)
    {
        while (!sub_000000014376F370(pLocal1))
        {
            pLocal1 = pLocal1->p00;
        }
        return sub_000000014376EA60(pLocal1, pArg1);
    }
}
