// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UseGlob;
struct Object_1434F5F50;
struct Object_1434F5F50_1;
struct Object_1434F5F50
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_1434F5F50_1
{
    long long _unk0x00[34];
};

void sub_00000001434F55A0(void*, int);   // 0x00000001434F55A0
int sub_00000001434FA100(char*, char const*, ...);   // 0x00000001434FA100
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
bool sub_0000000143704100(void*, void*, void*);   // 0x0000000143704100
void* sub_0000000143704250(char*);   // 0x0000000143704250

struct Class_1434F5F50_0
{
    Class_1434F5F50_0();                    // 0x00000001434FB670
    ~Class_1434F5F50_0();                   // 0x00000001434FBB50
    void* a00;
};

// 0x00000001434F5F50
void sub_00000001434F5F50(void* inputpath, void* outputpath, void* outputsize, int strippath)
{
    Class_1434F5F50_0 glob;
    if (!(char)((Object_1434F5F50*)sub_00000001434FBCE0((void**)&glob))->a24[0])
    {
        sub_00000001434F55A0(((Object_1434F5F50*)sub_00000001434FBCE0((void**)&glob))->a24, 260);
    }
    if (strippath)
    {
        inputpath = sub_0000000143704250((char*)inputpath);
    }
    Object_1434F5F50_1 absolutepath;
    sub_00000001434FA100((char*)(&absolutepath), "%s%s", ((Object_1434F5F50*)sub_00000001434FBCE0((void**)&glob))->a24, inputpath);
    sub_0000000143704100(&absolutepath, outputpath, outputsize);
}
