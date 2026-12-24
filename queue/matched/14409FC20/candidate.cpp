// FMOD (fmod4) OS wrapper: releases the section; 37 (invalid parameter) for an invalid handle, else 0 (FMOD_OK).

void sub_000000014415FB50(void* hSection);   // 0x000000014415FB50

// 0x000000014409FC20
int sub_000000014409FC20(void* hSection)
{
    if (hSection == (void*)-1)
    {
        return 37;
    }

    sub_000000014415FB50(hSection);
    return 0;
}
