// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404E92D0;
struct Object_1404E92D0
{
    char n00;                           // 0x00
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_00000001404909C0(void*, void*);   // 0x00000001404909C0
void sub_0000000140490CA0(void*);   // 0x0000000140490CA0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void sub_00000001404E94A0(unsigned char*, void*);   // 0x00000001404E94A0
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void* bcGetFileSize(void*);   // 0x0000000143791470
int bcReadFile(void**, void*, int, int*);   // 0x00000001437917F0
extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);

// 0x00000001404E92D0
void sub_00000001404E92D0(void* pArg1)
{
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_0000000143791140(&pLocal1, (void*)"TrackPresets.txt", 2, 0);
    if (!sub_000000014033AD30(&nLocal2))
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    unsigned int nLocal3 = (unsigned int)(long long)bcGetFileSize(&pLocal1);
    void* pLocal4;
    sub_00000001404909C0(&pLocal4, (void*)(unsigned long long)nLocal3);
    int nLocal5 = 0;
    int nLocal6 = bcReadFile(&pLocal1, sub_0000000140491150(&pLocal4), nLocal3, &nLocal5);
    if (!sub_000000014033AD30(&nLocal6))
    {
        sub_0000000140490CA0(&pLocal4);
        sub_0000000143790650(&pLocal1);
        return;
    }
    unsigned long long nLocal7 = (unsigned long long)sub_0000000140491150(&pLocal4);
    unsigned int nLocal8 = 0;
    for (; nLocal8 < nLocal3; ++nLocal8, ++nLocal7)
    {
        if (((Object_1404E92D0*)nLocal7)->n00 == 10)
        {
            ((Object_1404E92D0*)nLocal7)->n00 = 0;
        }
    }
    nLocal7 = (unsigned long long)sub_0000000140491150(&pLocal4);
    if (!strcmp((const char*)nLocal7, "Files Visited:"))
    {
        nLocal7 = (unsigned long long)((char*)(void*)nLocal7 + strlen("Files Visited:") + 1);
    }
    while (strcmp((const char*)nLocal7, "Files Missed:") && (void*)nLocal7 < (char*)sub_0000000140491150(&pLocal4) + nLocal3)
    {
        sub_00000001404E94A0((unsigned char*)pArg1, (void*)nLocal7);
        nLocal7 = (unsigned long long)((char*)(void*)nLocal7 + strlen((const char*)nLocal7) + 1);
    }
    sub_0000000140490CA0(&pLocal4);
    sub_0000000143790650(&pLocal1);
}
