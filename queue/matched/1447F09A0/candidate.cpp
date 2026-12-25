// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B8965AB;   // 0x000000014B8965AB
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs its result is used here
int sub_00000001426751E0(void*);   // 0x00000001426751E0

// 0x00000001447F09A0
void* sub_00000001447F09A0(void** pArg1)
{
    do
    {
        if (!g_000000014B8965AB && sub_00000001426751E0(pArg1) != 4)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_geometrics\\include\\ge_mesh.inl", (void*)"PopcornFX::CMeshIStream::StreamForWriting", 372, (void*)"IndexByteWidth() == U32Indices", (void*)"IndexByteWidth() == U32Indices", (void*)"IndexByteWidth() == U32Indices"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B8965AB = 1;
            }
        }
    } while (0);
    return *pArg1;
}
