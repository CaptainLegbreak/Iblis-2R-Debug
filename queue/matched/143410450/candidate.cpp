// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14340F1D0;
struct Object_14340F340;
struct Object_14340F4F0;
struct Object_143410450;
struct Object_143410450
{
    void* _unk0x00[2];
};

extern char g_00000001481CC351[];   // 0x00000001481CC351
extern char g_00000001481CC352[];   // 0x00000001481CC352
extern char g_00000001481CC353[];   // 0x00000001481CC353
extern char g_00000001481CC357[];   // 0x00000001481CC357
extern char g_00000001481CC37E[];   // 0x00000001481CC37E
extern char g_00000001481CC37F[];   // 0x00000001481CC37F
int sub_000000014340F1D0(Object_14340F1D0*, unsigned int);   // 0x000000014340F1D0
int sub_000000014340F340(Object_14340F340*, unsigned int);   // 0x000000014340F340
bool sub_000000014340F4B0(void*, int);   // 0x000000014340F4B0
bool sub_000000014340F4F0(Object_14340F4F0*, unsigned int);   // 0x000000014340F4F0
int sub_000000014340F670(void*, unsigned int, void*, void*, void*, void*, void*);   // 0x000000014340F670
int sub_000000014340FE70(void*, int, void*, void*, void*, void*, void*);   // 0x000000014340FE70
int sub_000000014340FED0(void*, int, void*, void*, void*, void*, void*);   // 0x000000014340FED0

// 0x0000000143410450
int sub_0000000143410450(unsigned int nArg1, int nArg2)
{
    void* pLocal1 = (void*)"";
    if (!pLocal1)
    {
        return 0;
    }
    switch (nArg2)
    {
    case 22:
        return (char)(sub_000000014340F1D0((Object_14340F1D0*)pLocal1, nArg1) == 1 ? true : false);
    case 30:
        return (char)(sub_000000014340F1D0((Object_14340F1D0*)pLocal1, nArg1) == 2 ? true : false);
    case 27:
        return (char)sub_000000014340F4B0(pLocal1, nArg1);
    case 34:
        return (char)sub_000000014340F4F0((Object_14340F4F0*)pLocal1, nArg1);
    case 49:
        return (char)(sub_000000014340F1D0((Object_14340F1D0*)pLocal1, nArg1) ? true : false);
    case 50:
        return (char)(unsigned char)(sub_000000014340F340((Object_14340F340*)pLocal1, nArg1) >> 2);
        int nLocal2;
        Object_143410450 tLocal3;
    case 51:
    {
        nLocal2 = 1;
        return (char)(sub_000000014340F670(pLocal1, nArg1, 0, 0, &tLocal3, g_00000001481CC351, &nLocal2) >= 0 ? true : false);
    }
    case 52:
    {
        nLocal2 = 1;
        return (char)(sub_000000014340FE70(pLocal1, nArg1, 0, 0, &tLocal3, g_00000001481CC352, &nLocal2) >= 0 ? true : false);
    }
    case 53:
    {
        nLocal2 = 1;
        return (char)(sub_000000014340FED0(pLocal1, nArg1, 0, 0, &tLocal3, g_00000001481CC353, &nLocal2) >= 0 ? true : false);
    }
    case 55:
    {
        nLocal2 = 1;
        return (char)(sub_000000014340F670(pLocal1, nArg1, 0, 0, &tLocal3, g_00000001481CC357, &nLocal2) < 0 && sub_000000014340FE70(pLocal1, nArg1, 0, 0, &tLocal3, g_00000001481CC37E, &nLocal2) < 0 && sub_000000014340FED0(pLocal1, nArg1, 0, 0, &tLocal3, g_00000001481CC37F, &nLocal2) < 0 ? false : true);
    }
    default:
        return 0;
    }
}
