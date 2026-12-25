// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408FABA0;
struct Object_1408FABA0
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_00000001403D59E0(void*, void*);   // 0x00000001403D59E0
void* sub_00000001403E5790(void*);   // 0x00000001403E5790

// 0x00000001408FABA0
unsigned char sub_00000001408FABA0(Object_1408FABA0* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < sub_00000001403E5790(&pArg1->n100); ++nLocal2)
    {
        void* pLocal3 = &pArg1->n100;
        if (sub_000000014034CF20(pArg2, sub_00000001403D59E0(pLocal3, (void*)nLocal2)))
        {
            nLocal1 = 1;
            break;
        }
    }
    return (unsigned char)nLocal1;
}
