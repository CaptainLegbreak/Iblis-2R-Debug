// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D56E0;
struct Object_1403D8E70;
struct Object_1403D9BA0;
struct Object_1403D9BA0
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403D56E0(Object_1403D56E0*, void*);   // 0x00000001403D56E0
void* sub_00000001403D8E70(Object_1403D8E70*, long long);   // 0x00000001403D8E70
void* sub_00000001403D8FC0(void*, void*);   // 0x00000001403D8FC0
bool sub_00000001403DCCB0(void*);   // 0x00000001403DCCB0
void* sub_00000001403DD460(void*, unsigned int);   // 0x00000001403DD460
void* sub_00000001403DD990(char*, char*);   // 0x00000001403DD990

// 0x00000001403D9BA0
void* sub_00000001403D9BA0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403DD990((char*)pArg2, (char*)pArg3);
    if (sub_00000001403DCCB0(pArg1))
    {
        return sub_00000001403D56E0((Object_1403D56E0*)pArg1, pLocal1);
    }
    unsigned int nLocal2 = (unsigned int)(long long)((char*)pArg3 - (char*)pArg2);
    return sub_00000001403D8E70((Object_1403D8E70*)sub_00000001403D8FC0(sub_00000001403DD460(pArg1, nLocal2), &((Object_1403D9BA0*)((unsigned long long)nLocal2))->n00), (long long)pLocal1);
}
