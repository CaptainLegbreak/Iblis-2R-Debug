// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D0270;
struct Object_1437D0270
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x10F];
};

void* bcToString(void*, void*, int);   // 0x0000000142F139F0
void* sub_00000001437D0050(void*, void*, void*);   // 0x00000001437D0050
int sub_00000001437D1330(void*);   // 0x00000001437D1330
void* sub_00000001437D1360(void*, void*);   // 0x00000001437D1360
void* sub_00000001437D1390(void*, void*);   // 0x00000001437D1390

// 0x00000001437D0270
void sub_00000001437D0270(void* file, int line, void* stringW, void* stringWCount)
{
    Object_1437D0270 fileLine;
    sub_00000001437D1390(&fileLine, file);
    if (line != 0)
    {
        long long length = (long long)sub_00000001437D1360(&fileLine, (void*)"(");
        bcToString(&fileLine.an00[length], (void*)((unsigned long long)(unsigned int)sub_00000001437D1330(&fileLine) - length), line);
        sub_00000001437D1360(&fileLine, (void*)")");
    }
    sub_00000001437D0050(&fileLine, stringW, stringWCount);
}
