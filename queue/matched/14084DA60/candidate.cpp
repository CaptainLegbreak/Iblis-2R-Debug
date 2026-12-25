// The 1.14d version in Iblis-Codex: same name.
// 0x000000014084DA60
int SKILLDESC_GetETypeColor(int nEType)
{
    switch (nEType)
    {
    case 1:
        return 1;
    case 2:
        return 9;
    case 4:
        return 3;
    case 3:
        return 3;
    case 5:
        return 2;
    default:
        return 0;
    }
}
