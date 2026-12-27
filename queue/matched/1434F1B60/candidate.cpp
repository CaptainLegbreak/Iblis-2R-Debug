// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434F1B60;
struct Object_1434F1B60
{
    char _unk0x00[0x110];
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001419E8EB0(void*, void*);   // 0x00000001419E8EB0
void sub_00000001434F5F50(void*, void*, void*, int);   // 0x00000001434F5F50
bool sub_00000001437906D0(void*);   // 0x00000001437906D0

// 0x00000001434F1B60
int sub_00000001434F1B60(char* filename, int flags, Object_1434F1B60* localfilename, void* localsize)
{
    int found = 0;
    if (!localfilename)
    {
        Object_1434F1B60 localonly;
        localfilename = &localonly;
        localsize = (void*)260;
    }
    if (flags & 3)
    {
        if (flags & 2)
        {
            sub_00000001434F5F50(filename, localfilename, localsize, 1);
            found = sub_00000001437906D0(localfilename);
        }
        if (found == 0 && flags & 1)
        {
            if (filename[0] == 92 || filename[0] == 47 || sub_00000001419E8EB0(filename, (void*)":\\") || sub_00000001419E8EB0(filename, (void*)":/") || sub_00000001419E8EB0(filename, (void*)"\\\\"))
                SStrCopySafe(localfilename, filename, localsize);
            else
                sub_00000001434F5F50(filename, localfilename, localsize, 0);
            found = sub_00000001437906D0(localfilename);
        }
    }
    return found;
}
