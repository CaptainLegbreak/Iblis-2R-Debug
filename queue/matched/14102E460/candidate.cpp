// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14102E460;
struct Object_14102E460
{
    char _unk0x00[0x40];
};

void* sub_00000001410348D0(void*);   // 0x00000001410348D0
void sub_0000000141035200(void*);   // 0x0000000141035200
void* sub_0000000141039D00(void*);   // 0x0000000141039D00
void* sub_000000014103A610(void*);   // 0x000000014103A610
void sub_000000014103BE40(void*, void*);   // 0x000000014103BE40
char const* bcStrStr(char const*, char const*);   // 0x00000001437767A0

// 0x000000014102E460
void* sub_000000014102E460(void* pArg1, unsigned char nArg2)
{
    Object_14102E460 tLocal1;
    sub_00000001410348D0(&tLocal1);
    if (nArg2)
    {
        void* pLocal2 = (void*)"data/hd/";
        sub_000000014103BE40(&tLocal1, &pLocal2);
    }
    else
    {
        void* pLocal3 = (void*)"data/hd/character";
        sub_000000014103BE40(&tLocal1, &pLocal3);
        void* pLocal4 = (void*)"data/hd/items";
        sub_000000014103BE40(&tLocal1, &pLocal4);
        void* pLocal5 = (void*)"data/hd/objects";
        sub_000000014103BE40(&tLocal1, &pLocal5);
        void* pLocal6 = (void*)"data/hd/missiles";
        sub_000000014103BE40(&tLocal1, &pLocal6);
        void* pLocal7 = (void*)"data/hd/overlays";
        sub_000000014103BE40(&tLocal1, &pLocal7);
        void* pLocal8 = (void*)"data/hd/roomtiles";
        sub_000000014103BE40(&tLocal1, &pLocal8);
    }
    Object_14102E460* pLocal9 = &tLocal1;
    void** pLocal10 = (void**)sub_0000000141039D00(pLocal9);
    for (void** pLocal11 = (void**)sub_000000014103A610(pLocal9); pLocal10 != pLocal11; ++pLocal10)
    {
        void* pLocal12 = *pLocal10;
        char* pLocal13 = (char*)bcStrStr((char const*)pArg1, (char const*)pLocal12);
        if (pLocal13)
        {
            long long nLocal14 = (long long)pLocal13 + strlen((const char*)pLocal12);
            sub_0000000141035200(&tLocal1);
            return (void*)nLocal14;
        }
    }
    void* pLocal15 = pArg1;
    sub_0000000141035200(&tLocal1);
    return pLocal15;
}
