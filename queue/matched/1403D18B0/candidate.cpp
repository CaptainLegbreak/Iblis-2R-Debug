// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D5B20;
struct Object_1403D5CB0;

bool sub_00000001403D58B0(void*, void*);   // 0x00000001403D58B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403D5B20(Object_1403D5B20*);   // 0x00000001403D5B20
// iblis: differs the result is used here
void* sub_00000001403D5CB0(Object_1403D5CB0*);   // 0x00000001403D5CB0
void* sub_00000001403D94C0(void*, unsigned int);   // 0x00000001403D94C0

// 0x00000001403D18B0
void sub_00000001403D18B0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; sub_00000001403D58B0(pArg1, pArg2); sub_00000001403D5CB0((Object_1403D5CB0*)pArg1))
    {
        void* pLocal1 = sub_00000001403D5B20((Object_1403D5B20*)pArg1);
        sub_00000001403D94C0(pLocal1, 0);
    }
}
