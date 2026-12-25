// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_1403C39E0;
struct Object_1403C39E0
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403C0520(void*);   // 0x00000001403C0520
void* sub_00000001403C39E0(Object_1403C39E0*, void*);   // 0x00000001403C39E0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void sub_00000001457E1400(void*, unsigned char);   // 0x00000001457E1400
bool sub_00000001457E2DA0(void*);   // 0x00000001457E2DA0

// 0x00000001457E1310
void* sub_00000001457E1310(void* pArg1, Object_14038C1A0* pArg2, unsigned char nArg3)
{
    Object_1403C39E0 tLocal1;
    sub_00000001457E1400(&tLocal1, nArg3);
    if (!sub_00000001403975D0(pArg2))
    {
        if (!sub_00000001457E2DA0(pArg2))
        {
            sub_000000014038C1A0(&tLocal1, pArg2);
            sub_00000001403D8E40(&tLocal1, 92);
        }
        else
        {
            Erase(&tLocal1, pArg2);
            void* pLocal2;
            if (*(char*)sub_00000001403C0520(sub_00000001403C39E0(&tLocal1, &pLocal2)) != 92)
                sub_00000001403D8E40(&tLocal1, 92);
        }
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
