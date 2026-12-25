// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343E320_1;
struct Object_14343E780;

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014343E320(Object_14343E780*, Object_14343E320_1*, unsigned char);   // 0x000000014343E320

// 0x000000014343ADA0
void* sub_000000014343ADA0(Object_14343E320_1* pArg1)
{
    Object_14343E780* pLocal1 = (Object_14343E780*)sub_00000001433D7BB0((void*)88);
    return pLocal1 ? sub_000000014343E320(pLocal1, pArg1, 1) : nullptr;
}
