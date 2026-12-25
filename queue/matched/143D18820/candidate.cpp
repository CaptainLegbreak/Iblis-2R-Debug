// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D19B10;
struct Object_143D18820;
struct Object_143D18820
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_0000000143D194D0(void*);   // 0x0000000143D194D0
void* sub_0000000143D19B10(Object_143D19B10*);   // 0x0000000143D19B10
void* sub_0000000143D19B70(void*);   // 0x0000000143D19B70

// 0x0000000143D18820
bool sub_0000000143D18820(Object_143D18820* pArg1, void* pArg2)
{
    return sub_00000001403BD260(sub_0000000143D194D0(pArg2), (void*)"client_response") && sub_000000014034CF20(sub_0000000143D19B10((Object_143D19B10*)sub_0000000143D19B70(pArg2)), &pArg1->n00);
}
