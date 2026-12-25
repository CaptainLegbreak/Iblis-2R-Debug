// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1406F68E0)(void*, void*);
struct Object_14035E5E0;
struct Object_1403DC950;
struct Object_1406F68E0;
struct Object_1406F68E0
{
    char _unk0x00[0x10];
    Fn_1406F68E0 p10;                       // 0x10
};
struct Object_14035E5E0
{
    char _unk0x00[0x10];
};

void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void sub_00000001406F9770(void*, int);   // 0x00000001406F9770
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406F68E0
void sub_00000001406F68E0(Object_1403DC950* pArg1, Object_1406F68E0** pArg2, void* pArg3)
{
    if (sub_00000001403DC950(pArg1) && pArg2)
    {
        void* pLocal1;
        sub_00000001403DBB70(pArg1, &pLocal1);
        void* pLocal2 = &pLocal1;
        Object_14035E5E0* pLocal3 = (Object_14035E5E0*)sub_00000001403E40C0(pLocal2);
        for (Object_14035E5E0* pLocal4 = (Object_14035E5E0*)sub_00000001403E4670(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_14035E5E0* pLocal5 = pLocal3;
            if (sub_000000014035E5E0(pLocal5))
            {
                Fn_1406F68E0 pLocal6 = (*pArg2)->p10;
                void* pLocal7 = sub_000000014035E1B0(pLocal5);
                int nLocal8 = pLocal6(pArg2, pLocal7);
                sub_00000001406F9770(pArg3, nLocal8);
            }
            else
                LogWrite((char const*)"LootFilterParser", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.h", 115, (char const*)"Failed to deserialize enum set: json object in array not a string");
        }
        sub_00000001403D4C20(&pLocal1);
        return;
    }
    LogWrite((char const*)"LootFilterParser", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.h", 121, (char const*)"Failed to deserialize enum set: Json Object is not an array, or enum type description is missing");
}
