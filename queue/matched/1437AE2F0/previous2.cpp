// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AE2F0;
struct Object_1437AE2F0_1;
struct Object_1437AE2F0_2;
struct Object_1437AE2F0_3;
struct Object_1437AE2F0_4;
struct Object_1437AE2F0_4
{
    char _unk0x00[0x310];
};
struct Object_1437AE2F0_3
{
    char _unk0x00[0x18];
};
struct Object_1437AE2F0_2
{
    char _unk0x00[0x18];
};
struct Object_1437AE2F0_1
{
    char _unk0x00[0x30C];
    unsigned char an30C[1];                 // 0x30C
    char _unk0x30D[0x30B];
    unsigned char n618;                     // 0x618
    char _unk0x619[0x7];
    unsigned char n620;                     // 0x620
    char _unk0x621[0x27];
    void* p648;                             // 0x648
};
struct Object_1437AE2F0
{
    Object_1437AE2F0_1* p00;                // 0x00
    bool b08;                               // 0x08
    bool b09;                               // 0x09
    bool b0A;                               // 0x0A
    char _unk0x0B[0x1];
    int n0C;                                // 0x0C
};

void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001419B0410(void*, void*);   // 0x00000001419B0410
void sub_00000001419B0520(void*, void*);   // 0x00000001419B0520
void* bcStringCopy(void*, void*);   // 0x0000000142B129F0
int sub_0000000142F387F0(void*);   // 0x0000000142F387F0
bool sub_000000014378E300(char*);   // 0x000000014378E300
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
bool sub_00000001437975D0(void*);   // 0x00000001437975D0
bool sub_00000001437AEDD0(void*);   // 0x00000001437AEDD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437AF4F0(void*);   // 0x00000001437AF4F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437AF5C0(void*, void*);   // 0x00000001437AF5C0
void* sub_00000001437AF610(void*, void*, void*);   // 0x00000001437AF610
void sub_00000001437AF7E0(void*);   // 0x00000001437AF7E0
void* sub_00000001437AF870(void*, void*);   // 0x00000001437AF870
void sub_00000001437AFA20(void*);   // 0x00000001437AFA20

// 0x00000001437AE2F0
bool sub_00000001437AE2F0(Object_1437AE2F0_1** watcher_, void* allocator, void* path, unsigned char recursive)
{
    Object_1437AE2F0 watcher;
    watcher.p00 = (Object_1437AE2F0_1*)sub_00000001437AF4F0(allocator);
    Object_1437AE2F0_2 tLocal2;
    Object_1437AE2F0_3 guard;
    sub_00000001437AF5C0(&guard, sub_00000001437AF610(&tLocal2, allocator, &watcher));
    if (sub_000000014378E300((char*)path))
        sub_00000001419B0520(watcher.p00, path);
    else
    {
        Object_1437AE2F0_4 curDir;
        watcher.n0C = sub_0000000142F387F0(&curDir);
        sub_0000000140940CE0(watcher.p00, &curDir, path);
    }
    if (sub_00000001437906D0(watcher.p00))
    {
        bcStringCopy(watcher.p00->an30C, watcher.p00);
        sub_00000001419B0410(watcher.p00, watcher.p00);
        watcher.p00->n618 = 0;
    }
    else if (sub_00000001437975D0(watcher.p00))
    {
        watcher.p00->an30C[0] = 0;
        watcher.p00->n618 = recursive;
    }
    else
    {
        watcher.b08 = false;
        sub_00000001437AF7E0(&guard);
        return watcher.b08;
    }
    watcher.p00->p648 = allocator;
    sub_00000001437AF870(&watcher.p00->n620, nullptr);
    if (!sub_00000001437AEDD0(watcher.p00))
    {
        watcher.b09 = false;
        sub_00000001437AF7E0(&guard);
        return watcher.b09;
    }
    *watcher_ = watcher.p00;
    sub_00000001437AFA20(&guard);
    watcher.b0A = true;
    sub_00000001437AF7E0(&guard);
    return watcher.b0A;
}
