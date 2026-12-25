// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1406B4580;
struct Object_1406B4580_1;
struct Object_1406B4580_1
{
    char _unk0x00[0x28];
};
struct Object_1406B4580
{
    char _unk0x00[0x168];
    int an168[1];                           // 0x168
    char _unk0x16C[0x44];
    Object_1406B4580_1 at1B0[1];            // 0x1B0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001404032D0(int);   // 0x00000001404032D0
void sub_00000001406B46A0(void*, void*, void*, void*);   // 0x00000001406B46A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001406B7030(void*, void*);   // 0x00000001406B7030

// 0x00000001406B4580
void sub_00000001406B4580(Object_1406B4580* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        if (pArg1->an168[nLocal1] == nArg2)
        {
            void* pLocal2;
            void* pLocal3 = &pLocal2;
            void* pLocal4 = sub_00000001406B7030(pLocal3, &nArg2);
            int nLocal5;
            void* pLocal6 = sub_0000000140335370(&nLocal5);
            void* pLocal7 = sub_00000001404032D0(nArg2);
            Buffer tLocal8;
            sub_00000001403353E0(&tLocal8, (void const*)pLocal7, (unsigned long long)pLocal6);
            sub_00000001406B46A0(pArg1, &tLocal8, &pArg1->at1B0[nLocal1], pLocal4);
            FreeBuffer(tLocal8);
            break;
        }
    }
}
