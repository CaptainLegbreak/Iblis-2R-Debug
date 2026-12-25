// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143206B10)(void*, void*, int, int, void*);
typedef void (*Fn_143206B10_1)(void*);
struct FT_FaceRec_DF2_FT;
struct FT_MemoryRec_FT;
struct Object_1431FD090;
struct Object_143206B10;
struct Object_143206B10_1;
struct Object_143206B10_2;
struct Object_143206B10_2
{
    char _unk0x00[0x10];
    FT_MemoryRec_FT* p10;                   // 0x10
    Object_143206B10_1* p18;                // 0x18
};
struct Object_143206B10_1
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0xC];
    Fn_143206B10 p48;                       // 0x48
    Fn_143206B10_1 p50;                     // 0x50
};
struct Object_143206B10
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct FT_FaceRec_DF2_FT
{
    char _unk0x00[0x8];
    int face_flags;                         // 0x08
    char _unk0x0C[0x84];
    Object_143206B10_2* driver;             // 0x90
    FT_MemoryRec_FT* memory;                // 0x98
    void* stream;                           // 0xA0
    char _unk0xA8[0x28];
    Object_143206B10* internal;             // 0xD0
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_0000000143206610(FT_FaceRec_DF2_FT*, FT_MemoryRec_FT*);   // 0x0000000143206610
int sub_00000001432068A0(void*);   // 0x00000001432068A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143206B10
int sub_0000000143206B10(Object_143206B10_2* pArg1, void** pArg2, unsigned char nArg3, int nArg4, int nArg5, void* pArg6, FT_FaceRec_DF2_FT** pArg7)
{
    FT_FaceRec_DF2_FT* pLocal1 = nullptr;
    Object_143206B10* pLocal2 = nullptr;
    Object_143206B10_1* pLocal3 = pArg1->p18;
    FT_MemoryRec_FT* pLocal4 = pArg1->p10;
    int nLocal5;
    pLocal1 = (FT_FaceRec_DF2_FT*)sub_00000001431FCDB0(pLocal4, pLocal3->n38, &nLocal5);
    if (nLocal5 != 0)
    {
    }
    else
    {
        pLocal1->driver = pArg1;
        pLocal1->memory = pLocal4;
        pLocal1->stream = *pArg2;
        if (nArg3)
            pLocal1->face_flags |= 0x400;
        pLocal2 = (Object_143206B10*)sub_00000001431FCDB0(pLocal4, 96, &nLocal5);
        if (nLocal5 != 0)
        {
        }
        else
        {
            pLocal1->internal = pLocal2;
            pLocal1->internal->n54 = -1;
            if (pLocal3->p48)
                nLocal5 = pLocal3->p48(*pArg2, pLocal1, nArg4, nArg5, pArg6);
            *pArg2 = pLocal1->stream;
            if (nLocal5 != 0)
            {
            }
            else
            {
                int nLocal6 = sub_00000001432068A0(pLocal1);
                if (nLocal6 != 0 && (nLocal6 & 0xFF) != 38)
                    nLocal5 = nLocal6;
                else
                    *pArg7 = pLocal1;
            }
        }
    }
    if (nLocal5 != 0)
    {
        sub_0000000143206610(pLocal1, pLocal4);
        if (pLocal3->p50)
            pLocal3->p50(pLocal1);
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pLocal4, pLocal2);
            pLocal2 = nullptr;
        } while (0);
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pLocal4, pLocal1);
            pLocal1 = nullptr;
        } while (0);
        *pArg7 = nullptr;
    }
    return nLocal5;
}
