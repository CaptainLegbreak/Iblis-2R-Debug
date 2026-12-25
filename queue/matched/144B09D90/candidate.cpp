// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D19B10;
struct Object_143D7CAC0;
struct Object_143D850F0;
struct Object_143D85220;

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_0000000143D19B10(Object_143D19B10*);   // 0x0000000143D19B10
int sub_0000000143D19B50(void*);   // 0x0000000143D19B50
void* sub_0000000143D7CAC0(Object_143D7CAC0*);   // 0x0000000143D7CAC0
void* sub_0000000143D850B0(void*);   // 0x0000000143D850B0
bool sub_0000000143D850F0(Object_143D850F0*);   // 0x0000000143D850F0
double sub_0000000143D85220(Object_143D85220*);   // 0x0000000143D85220
void* sub_0000000143D85960(void*);   // 0x0000000143D85960

// 0x0000000144B09D90
bool sub_0000000144B09D90(Object_143D850F0* pArg1, Object_143D850F0* pArg2)
{
    if (sub_0000000143D19B50(pArg1) != sub_0000000143D19B50(pArg2))
        return false;
    switch (sub_0000000143D19B50(pArg1))
    {
    case 1:
        return sub_0000000143D850F0(pArg1) == sub_0000000143D850F0(pArg2);
    case 2:
        return (unsigned long long)sub_0000000143D85960(pArg1) == (unsigned long long)sub_0000000143D85960(pArg2);
    case 6:
        return (unsigned long long)sub_0000000143D7CAC0((Object_143D7CAC0*)pArg1) == (unsigned long long)sub_0000000143D7CAC0((Object_143D7CAC0*)pArg2);
    case 3:
        return sub_0000000143D85220((Object_143D85220*)pArg1) == sub_0000000143D85220((Object_143D85220*)pArg2);
    case 4:
        return sub_000000014034CF20(sub_0000000143D19B10((Object_143D19B10*)pArg1), sub_0000000143D19B10((Object_143D19B10*)pArg2));
    case 5:
        return sub_000000014034CF20(sub_0000000143D850B0(pArg1), sub_0000000143D850B0(pArg2));
    case 0:
        return true;
    }
    return false;
}
