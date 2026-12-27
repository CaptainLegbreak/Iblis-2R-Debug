// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Guard_1434F09A0
{
    Guard_1434F09A0(void*);                 // 0x00000001434FAF00
    ~Guard_1434F09A0();                     // 0x00000001434FB950
    void* p;
};
struct Guard_140339D20
{
    Guard_140339D20(void*);                 // 0x0000000140339D20
    ~Guard_140339D20();                     // 0x000000014033A950
    void* p;
};
struct Object_1434F07B0;
struct Object_1434F1B60;
struct ARCHIVEREC;
struct UseGlob;
struct sub_000000014033A950_Object;
struct Object_1434F5640;
struct Object_1434F5640_1;
struct Object_1434F5640_2;
struct Object_1434F5640_3;
struct Object_1434F5640_4;
struct Object_1434F5640_5;
struct Object_1434F5640_6;
struct Object_1434F5640_7;
struct Object_1434F5640_9;
struct Object_1434F5640
{
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
};
struct Object_1434F5640_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1434F5640_2
{
    void* p00;                              // 0x00
};
struct Object_1434F5640_3
{
    void* p00;                              // 0x00
};
struct Object_1434F5640_4
{
    void* p00;                              // 0x00
};
struct Object_1434F5640_5
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    unsigned char n12;                      // 0x12
};
struct Object_1434F5640_6
{
    void* _unk0x00[2];
};
struct Object_1434F5640_7
{
    char _unk0x00[0x2E0];
    int n2E0;                               // 0x2E0
};
struct ARCHIVEREC
{
    char _unk0x00[0x130];
    int dontCheckDisk;                      // 0x130
    char _unk0x134[0x54];
    void* parentArchive;                    // 0x188
    unsigned char a190[1];
};
struct Object_1434F5640_9
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

struct Lock_1434F09A0
{
    ~Lock_1434F09A0();                      // 0x00000001434FB950
    Lock_1434F09A0(void*);                  // 0x00000001434FAF00
    // iblis: differs a constructor
    void* _unk0x00[1];
};
extern char g_000000014B07A188[];   // 0x000000014B07A188
extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001434F07B0(Object_1434F07B0*);   // 0x00000001434F07B0
int sub_00000001434F1B60(char*, int, Object_1434F1B60*, void*);   // 0x00000001434F1B60
int sub_00000001434F4330(ARCHIVEREC*, void*, int, unsigned short, unsigned char, int*);   // 0x00000001434F4330
void* sub_00000001434F4650(ARCHIVEREC*, int);   // 0x00000001434F4650
void* sub_00000001434FB670(UseGlob*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
bool sub_00000001434FBB80(void**, void*);   // 0x00000001434FBB80
bool sub_00000001434FBC00(void**, void*);   // 0x00000001434FBC00
void* sub_00000001434FBC80(void*);   // 0x00000001434FBC80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void* sub_00000001434FD2D0(void*);   // 0x00000001434FD2D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001434FD3D0(void*);   // 0x00000001434FD3D0
void* sub_00000001434FDF30(void*);   // 0x00000001434FDF30
void* sub_00000001434FF130(void*);   // 0x00000001434FF130
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001434FF270(void*);   // 0x00000001434FF270
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001434FFBD0(void*);   // 0x00000001434FFBD0
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
void SErrSetLastError(unsigned long);   // 0x00000001437D6850

// 0x00000001434F5640
int sub_00000001434F5640(void* archivehandle, void* filename, int flags, Object_1434F5640_2* archive, Object_1434F5640_3* logicalArchive, Object_1434F5640_4* block, void* diskname, unsigned int disknamesize)
{
    Guard_1434F09A0 baseArchive(archivehandle);
    if (sub_00000001434FBC00((void**)&baseArchive, 0) && sub_00000001434FFBD0(&((Object_1434F5640*)sub_00000001434FBC80((void**)&baseArchive))->n170))
    {
        Guard_1434F09A0 group(archivehandle);
        void* pLocal3 = &((Object_1434F5640*)sub_00000001434FBC80((void**)&group))->n170;
        Object_1434F5640_1* pLocal4 = (Object_1434F5640_1*)sub_00000001434FF130(pLocal3);
        void* pLocal5 = sub_00000001434FF270(pLocal3);
        for (; pLocal4 != pLocal5; pLocal4 = (Object_1434F5640_1*)(&pLocal4->n08))
        {
            void* arch = pLocal4->p00;
            int exist = sub_00000001434F5640(arch, filename, flags, archive, logicalArchive, block, diskname, disknamesize);
            if (exist)
            {
                return exist;
            }
        }
        return 0;
    }
    Object_1434F5640_9* blockptr = 0;
    void* logArchive = 0;
    ARCHIVEREC* physArchive = 0;
    if (archive)
    {
        archive->p00 = 0;
    }
    if (logicalArchive)
    {
        logicalArchive->p00 = 0;
    }
    if (block)
    {
        block->p00 = 0;
    }
    void* glob;
    sub_00000001434FB670((UseGlob*)(&glob));
    unsigned short s_languageId = ((Object_1434F5640_5*)sub_00000001434FBCE0(&glob))->n10;
    unsigned char s_platformId = ((Object_1434F5640_5*)sub_00000001434FBCE0(&glob))->n12;
    sub_00000001434FBB50(&glob);
    Guard_140339D20 lock(g_000000014B07A188);
    int exists = 0;
    if (archivehandle && sub_00000001434FBB80((void**)&baseArchive, 0))
    {
    }
    else
    {
        int index = -1;
        Object_1434F5640_7* archiveptr = (Object_1434F5640_7*)sub_00000001434FD3D0(g_000000014B07A1B0);
        do
        {
            if (sub_00000001434FBC00((void**)&baseArchive, 0) && archiveptr != sub_00000001434FD2D0((void**)&baseArchive))
            {
                continue;
            }
            if (archiveptr && archiveptr->n2E0 > 0)
            {
                continue;
            }
            logArchive = archiveptr;
            physArchive = (ARCHIVEREC*)archiveptr;
            unsigned long long pathPartCount = 0;
            void* localpath = filename;
            if (archiveptr)
            {
                void* pathParts[128];
                while (physArchive->parentArchive)
                {
                    if ((char)physArchive->a190[0])
                    {
                        pathParts[pathPartCount] = physArchive->a190;
                        ++pathPartCount;
                        if (pathPartCount >= 128)
                        {
                            break;
                        }
                    }
                    physArchive = (ARCHIVEREC*)physArchive->parentArchive;
                }
                unsigned char path[260];
                path[0] = 0;
                unsigned long long pathLen = 0;
                while (pathPartCount > 0)
                {
                    --pathPartCount;
                    void* srcSize = bcStrCopy(&path[pathLen], 260 - pathLen, pathParts[pathPartCount]);
                    pathLen += (unsigned long long)srcSize;
                    if (pathLen + 1 >= 260)
                    {
                        break;
                    }
                    path[pathLen] = 47;
                    ++pathLen;
                    path[pathLen] = 0;
                }
                if (pathLen < 260)
                {
                    bcStrCopy(&path[pathLen], 260 - pathLen, filename);
                }
                localpath = path;
            }
            char localfilename[272];
            if (flags & 3 && (!physArchive || !physArchive->dontCheckDisk) && sub_00000001434F1B60((char*)localpath, flags, (Object_1434F1B60*)localfilename, (void*)260))
            {
                if (diskname)
                {
                    SStrCopySafe(diskname, localfilename, (void*)(unsigned long long)disknamesize);
                }
                exists = 2;
                break;
            }
            if (!archiveptr)
            {
                break;
            }
            int deleted = 0;
            index = sub_00000001434F4330((ARCHIVEREC*)physArchive, localpath, flags, s_languageId, s_platformId, &deleted);
            if (deleted)
            {
                exists = 3;
                break;
            }
            if (index != -1)
            {
                exists = 1;
                break;
            }
        } while (archiveptr && (archiveptr = (Object_1434F5640_7*)sub_00000001434FDF30(archiveptr), archiveptr));
        if (!exists || exists == 3)
        {
            SErrSetLastError(2);
            goto L_34F5CD7;
        }
        else if (exists == 1)
        {
            blockptr = (Object_1434F5640_9*)sub_00000001434F4650((ARCHIVEREC*)physArchive, index);
            if (!blockptr || !(blockptr->n10 & 0x80000000))
            {
                exists = 0;
                SErrSetLastError(1006);
            }
        }
    }
L_34F5CD7:;
    if (exists == 1)
    {
        if (archive)
        {
            sub_00000001434F07B0((Object_1434F07B0*)physArchive);
            archive->p00 = physArchive;
        }
        if (logicalArchive)
        {
            sub_00000001434F07B0((Object_1434F07B0*)logArchive);
            logicalArchive->p00 = logArchive;
        }
        if (block)
        {
            block->p00 = blockptr;
        }
    }
    return exists;
}
