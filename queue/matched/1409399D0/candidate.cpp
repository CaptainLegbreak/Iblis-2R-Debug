// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409399D0;
struct Object_1409399D0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void sub_00000001437774D0(void*, void*, unsigned char);   // 0x00000001437774D0
// iblis: differs this caller does not show the class behind the pointer
namespace bcDebugArgs {
void AppendPrefix(void*);   // 0x0000000143777CD0
// iblis: differs this caller does not show the class behind the pointer
}
namespace bcDebugArgs {
void UpdateStrLen(void*);   // 0x0000000143777E20
// iblis: differs this caller does not show the class behind the pointer
}

// 0x00000001409399D0
void sub_00000001409399D0(Object_1409399D0* pArg1, unsigned char* pArg2)
{
    bcDebugArgs::AppendPrefix(pArg1);
    sub_00000001437774D0((void*)(pArg1->n00 + pArg1->n10), (void*)(pArg1->n08 - pArg1->n10), *pArg2);
    bcDebugArgs::UpdateStrLen(pArg1);
}
