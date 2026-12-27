// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001434F5640(void*, void*, int, void*, void*, void*, void*, int);   // 0x00000001434F5640
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001434EB810
int sub_00000001434EB810(void* archivehandle, void* filename)
{
    int exists = sub_00000001434F5640(archivehandle, filename, 0, nullptr, nullptr, nullptr, nullptr, 0);
    return exists == 3 ? 1 : 0;
}
