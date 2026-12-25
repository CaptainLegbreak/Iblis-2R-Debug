// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439542F0;
struct Object_1439542F0
{
    void* p00;                          // 0x00
};

void* sub_000000014394E7E0(void*, void*);   // 0x000000014394E7E0
extern "C" double ceil(double);

// 0x00000001439542F0
void* sub_00000001439542F0(Object_1439542F0* pArg1)
{
    return sub_000000014394E7E0(sub_000000014394E7E0(pArg1->p00, (void*)(unsigned long long)ceil((double)(unsigned long long)pArg1->p00 * 0.01)), (void*)100);
}
