// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_000000014041B140(float);   // 0x000000014041B140
void* sub_0000000140547790(void*, void*);   // 0x0000000140547790

// 0x000000014402F250
bool sub_000000014402F250(float fArg1, float fArg2, float fArg3)
{
    if (fArg3 >= sub_000000014041B140(fArg1 - fArg2))
        return true;
    float fLocal1 = sub_000000014041B140(fArg2);
    float fLocal2 = sub_000000014041B140(fArg1);
    return fArg3 * *(float*)sub_0000000140547790(&fLocal2, &fLocal1) >= sub_000000014041B140(fArg1 - fArg2);
}
