; colors.inc - VGA colors, default palette
; comment = approximate RGB

; ===== standard colors (text mode + mode 13h) =====
BLACK                  equ 0x00  ; #000000
BLUE                   equ 0x01  ; #0000AA
GREEN                  equ 0x02  ; #00AA00
CYAN                   equ 0x03  ; #00AAAA
RED                    equ 0x04  ; #AA0000
MAGENTA                equ 0x05  ; #AA00AA
BROWN                  equ 0x06  ; #AA5500
LIGHT_GREY             equ 0x07  ; #AAAAAA
DARK_GREY              equ 0x08  ; #555555
LIGHT_BLUE             equ 0x09  ; #5555FF
LIGHT_GREEN            equ 0x0A  ; #55FF55
LIGHT_CYAN             equ 0x0B  ; #55FFFF
LIGHT_RED              equ 0x0C  ; #FF5555
PINK                   equ 0x0D  ; #FF55FF
YELLOW                 equ 0x0E  ; #FFFF55
WHITE                  equ 0x0F  ; #FFFFFF

; ===== everything below: mode 13h only =====

; greys, black to white
GREY_0                 equ 0x10  ; #000000
GREY_1                 equ 0x11  ; #141414
GREY_2                 equ 0x12  ; #202020
GREY_3                 equ 0x13  ; #2D2D2D
GREY_4                 equ 0x14  ; #393939
GREY_5                 equ 0x15  ; #454545
GREY_6                 equ 0x16  ; #515151
GREY_7                 equ 0x17  ; #616161
GREY_8                 equ 0x18  ; #717171
GREY_9                 equ 0x19  ; #828282
GREY_10                equ 0x1A  ; #929292
GREY_11                equ 0x1B  ; #A2A2A2
GREY_12                equ 0x1C  ; #B6B6B6
GREY_13                equ 0x1D  ; #CACACA
GREY_14                equ 0x1E  ; #E3E3E3
GREY_15                equ 0x1F  ; #FFFFFF
ALMOST_BLACK           equ GREY_1

; bright, strong
VIVID_BLUE             equ 0x20  ; #0000FF
VIVID_INDIGO           equ 0x21  ; #4100FF
VIVID_VIOLET           equ 0x22  ; #7D00FF
VIVID_PURPLE           equ 0x23  ; #BE00FF
VIVID_MAGENTA          equ 0x24  ; #FF00FF
VIVID_FUCHSIA          equ 0x25  ; #FF00BE
VIVID_ROSE             equ 0x26  ; #FF007D
VIVID_CRIMSON          equ 0x27  ; #FF0041
VIVID_RED              equ 0x28  ; #FF0000
VIVID_VERMILION        equ 0x29  ; #FF4100
VIVID_ORANGE           equ 0x2A  ; #FF7D00
VIVID_AMBER            equ 0x2B  ; #FFBE00
VIVID_YELLOW           equ 0x2C  ; #FFFF00
VIVID_LIME             equ 0x2D  ; #BEFF00
VIVID_CHARTREUSE       equ 0x2E  ; #7DFF00
VIVID_LEAF             equ 0x2F  ; #41FF00
VIVID_GREEN            equ 0x30  ; #00FF00
VIVID_EMERALD          equ 0x31  ; #00FF41
VIVID_SPRING           equ 0x32  ; #00FF7D
VIVID_TURQUOISE        equ 0x33  ; #00FFBE
VIVID_CYAN             equ 0x34  ; #00FFFF
VIVID_SKY              equ 0x35  ; #00BEFF
VIVID_AZURE            equ 0x36  ; #007DFF
VIVID_COBALT           equ 0x37  ; #0041FF

; bright, softer
SOFT_BLUE              equ 0x38  ; #7D7DFF
SOFT_INDIGO            equ 0x39  ; #9E7DFF
SOFT_VIOLET            equ 0x3A  ; #BE7DFF
SOFT_PURPLE            equ 0x3B  ; #DF7DFF
SOFT_MAGENTA           equ 0x3C  ; #FF7DFF
SOFT_FUCHSIA           equ 0x3D  ; #FF7DDF
SOFT_ROSE              equ 0x3E  ; #FF7DBE
SOFT_CRIMSON           equ 0x3F  ; #FF7D9E
SOFT_RED               equ 0x40  ; #FF7D7D
SOFT_VERMILION         equ 0x41  ; #FF9E7D
SOFT_ORANGE            equ 0x42  ; #FFBE7D
SOFT_AMBER             equ 0x43  ; #FFDF7D
SOFT_YELLOW            equ 0x44  ; #FFFF7D
SOFT_LIME              equ 0x45  ; #DFFF7D
SOFT_CHARTREUSE        equ 0x46  ; #BEFF7D
SOFT_LEAF              equ 0x47  ; #9EFF7D
SOFT_GREEN             equ 0x48  ; #7DFF7D
SOFT_EMERALD           equ 0x49  ; #7DFF9E
SOFT_SPRING            equ 0x4A  ; #7DFFBE
SOFT_TURQUOISE         equ 0x4B  ; #7DFFDF
SOFT_CYAN              equ 0x4C  ; #7DFFFF
SOFT_SKY               equ 0x4D  ; #7DDFFF
SOFT_AZURE             equ 0x4E  ; #7DBEFF
SOFT_COBALT            equ 0x4F  ; #7D9EFF

; bright, pastel
PALE_BLUE              equ 0x50  ; #B6B6FF
PALE_INDIGO            equ 0x51  ; #C6B6FF
PALE_VIOLET            equ 0x52  ; #DBB6FF
PALE_PURPLE            equ 0x53  ; #EBB6FF
PALE_MAGENTA           equ 0x54  ; #FFB6FF
PALE_FUCHSIA           equ 0x55  ; #FFB6EB
PALE_ROSE              equ 0x56  ; #FFB6DB
PALE_CRIMSON           equ 0x57  ; #FFB6C6
PALE_RED               equ 0x58  ; #FFB6B6
PALE_VERMILION         equ 0x59  ; #FFC6B6
PALE_ORANGE            equ 0x5A  ; #FFDBB6
PALE_AMBER             equ 0x5B  ; #FFEBB6
PALE_YELLOW            equ 0x5C  ; #FFFFB6
PALE_LIME              equ 0x5D  ; #EBFFB6
PALE_CHARTREUSE        equ 0x5E  ; #DBFFB6
PALE_LEAF              equ 0x5F  ; #C6FFB6
PALE_GREEN             equ 0x60  ; #B6FFB6
PALE_EMERALD           equ 0x61  ; #B6FFC6
PALE_SPRING            equ 0x62  ; #B6FFDB
PALE_TURQUOISE         equ 0x63  ; #B6FFEB
PALE_CYAN              equ 0x64  ; #B6FFFF
PALE_SKY               equ 0x65  ; #B6EBFF
PALE_AZURE             equ 0x66  ; #B6DBFF
PALE_COBALT            equ 0x67  ; #B6C6FF

; medium, strong
MID_BLUE               equ 0x68  ; #000071
MID_INDIGO             equ 0x69  ; #1C0071
MID_VIOLET             equ 0x6A  ; #390071
MID_PURPLE             equ 0x6B  ; #550071
MID_MAGENTA            equ 0x6C  ; #710071
MID_FUCHSIA            equ 0x6D  ; #710055
MID_ROSE               equ 0x6E  ; #710039
MID_CRIMSON            equ 0x6F  ; #71001C
MID_RED                equ 0x70  ; #710000
MID_VERMILION          equ 0x71  ; #711C00
MID_ORANGE             equ 0x72  ; #713900
MID_AMBER              equ 0x73  ; #715500
MID_YELLOW             equ 0x74  ; #717100
MID_LIME               equ 0x75  ; #557100
MID_CHARTREUSE         equ 0x76  ; #397100
MID_LEAF               equ 0x77  ; #1C7100
MID_GREEN              equ 0x78  ; #007100
MID_EMERALD            equ 0x79  ; #00711C
MID_SPRING             equ 0x7A  ; #007139
MID_TURQUOISE          equ 0x7B  ; #007155
MID_CYAN               equ 0x7C  ; #007171
MID_SKY                equ 0x7D  ; #005571
MID_AZURE              equ 0x7E  ; #003971
MID_COBALT             equ 0x7F  ; #001C71

; medium, softer
MID_SOFT_BLUE          equ 0x80  ; #393971
MID_SOFT_INDIGO        equ 0x81  ; #453971
MID_SOFT_VIOLET        equ 0x82  ; #553971
MID_SOFT_PURPLE        equ 0x83  ; #613971
MID_SOFT_MAGENTA       equ 0x84  ; #713971
MID_SOFT_FUCHSIA       equ 0x85  ; #713961
MID_SOFT_ROSE          equ 0x86  ; #713955
MID_SOFT_CRIMSON       equ 0x87  ; #713945
MID_SOFT_RED           equ 0x88  ; #713939
MID_SOFT_VERMILION     equ 0x89  ; #714539
MID_SOFT_ORANGE        equ 0x8A  ; #715539
MID_SOFT_AMBER         equ 0x8B  ; #716139
MID_SOFT_YELLOW        equ 0x8C  ; #717139
MID_SOFT_LIME          equ 0x8D  ; #617139
MID_SOFT_CHARTREUSE    equ 0x8E  ; #557139
MID_SOFT_LEAF          equ 0x8F  ; #457139
MID_SOFT_GREEN         equ 0x90  ; #397139
MID_SOFT_EMERALD       equ 0x91  ; #397145
MID_SOFT_SPRING        equ 0x92  ; #397155
MID_SOFT_TURQUOISE     equ 0x93  ; #397161
MID_SOFT_CYAN          equ 0x94  ; #397171
MID_SOFT_SKY           equ 0x95  ; #396171
MID_SOFT_AZURE         equ 0x96  ; #395571
MID_SOFT_COBALT        equ 0x97  ; #394571

; medium, greyish
MID_PALE_BLUE          equ 0x98  ; #515171
MID_PALE_INDIGO        equ 0x99  ; #595171
MID_PALE_VIOLET        equ 0x9A  ; #615171
MID_PALE_PURPLE        equ 0x9B  ; #695171
MID_PALE_MAGENTA       equ 0x9C  ; #715171
MID_PALE_FUCHSIA       equ 0x9D  ; #715169
MID_PALE_ROSE          equ 0x9E  ; #715161
MID_PALE_CRIMSON       equ 0x9F  ; #715159
MID_PALE_RED           equ 0xA0  ; #715151
MID_PALE_VERMILION     equ 0xA1  ; #715951
MID_PALE_ORANGE        equ 0xA2  ; #716151
MID_PALE_AMBER         equ 0xA3  ; #716951
MID_PALE_YELLOW        equ 0xA4  ; #717151
MID_PALE_LIME          equ 0xA5  ; #697151
MID_PALE_CHARTREUSE    equ 0xA6  ; #617151
MID_PALE_LEAF          equ 0xA7  ; #597151
MID_PALE_GREEN         equ 0xA8  ; #517151
MID_PALE_EMERALD       equ 0xA9  ; #517159
MID_PALE_SPRING        equ 0xAA  ; #517161
MID_PALE_TURQUOISE     equ 0xAB  ; #517169
MID_PALE_CYAN          equ 0xAC  ; #517171
MID_PALE_SKY           equ 0xAD  ; #516971
MID_PALE_AZURE         equ 0xAE  ; #516171
MID_PALE_COBALT        equ 0xAF  ; #515971

; dark, strong
DARK_BLUE              equ 0xB0  ; #000041
DARK_INDIGO            equ 0xB1  ; #100041
DARK_VIOLET            equ 0xB2  ; #200041
DARK_PURPLE            equ 0xB3  ; #310041
DARK_MAGENTA           equ 0xB4  ; #410041
DARK_FUCHSIA           equ 0xB5  ; #410031
DARK_ROSE              equ 0xB6  ; #410020
DARK_CRIMSON           equ 0xB7  ; #410010
DARK_RED               equ 0xB8  ; #410000
DARK_VERMILION         equ 0xB9  ; #411000
DARK_ORANGE            equ 0xBA  ; #412000
DARK_AMBER             equ 0xBB  ; #413100
DARK_YELLOW            equ 0xBC  ; #414100
DARK_LIME              equ 0xBD  ; #314100
DARK_CHARTREUSE        equ 0xBE  ; #204100
DARK_LEAF              equ 0xBF  ; #104100
DARK_GREEN             equ 0xC0  ; #004100
DARK_EMERALD           equ 0xC1  ; #004110
DARK_SPRING            equ 0xC2  ; #004120
DARK_TURQUOISE         equ 0xC3  ; #004131
DARK_CYAN              equ 0xC4  ; #004141
DARK_SKY               equ 0xC5  ; #003141
DARK_AZURE             equ 0xC6  ; #002041
DARK_COBALT            equ 0xC7  ; #001041

; dark, softer
DARK_SOFT_BLUE         equ 0xC8  ; #202041
DARK_SOFT_INDIGO       equ 0xC9  ; #282041
DARK_SOFT_VIOLET       equ 0xCA  ; #312041
DARK_SOFT_PURPLE       equ 0xCB  ; #392041
DARK_SOFT_MAGENTA      equ 0xCC  ; #412041
DARK_SOFT_FUCHSIA      equ 0xCD  ; #412039
DARK_SOFT_ROSE         equ 0xCE  ; #412031
DARK_SOFT_CRIMSON      equ 0xCF  ; #412028
DARK_SOFT_RED          equ 0xD0  ; #412020
DARK_SOFT_VERMILION    equ 0xD1  ; #412820
DARK_SOFT_ORANGE       equ 0xD2  ; #413120
DARK_SOFT_AMBER        equ 0xD3  ; #413920
DARK_SOFT_YELLOW       equ 0xD4  ; #414120
DARK_SOFT_LIME         equ 0xD5  ; #394120
DARK_SOFT_CHARTREUSE   equ 0xD6  ; #314120
DARK_SOFT_LEAF         equ 0xD7  ; #284120
DARK_SOFT_GREEN        equ 0xD8  ; #204120
DARK_SOFT_EMERALD      equ 0xD9  ; #204128
DARK_SOFT_SPRING       equ 0xDA  ; #204131
DARK_SOFT_TURQUOISE    equ 0xDB  ; #204139
DARK_SOFT_CYAN         equ 0xDC  ; #204141
DARK_SOFT_SKY          equ 0xDD  ; #203941
DARK_SOFT_AZURE        equ 0xDE  ; #203141
DARK_SOFT_COBALT       equ 0xDF  ; #202841

; dark, greyish
DARK_PALE_BLUE         equ 0xE0  ; #2D2D41
DARK_PALE_INDIGO       equ 0xE1  ; #312D41
DARK_PALE_VIOLET       equ 0xE2  ; #352D41
DARK_PALE_PURPLE       equ 0xE3  ; #3D2D41
DARK_PALE_MAGENTA      equ 0xE4  ; #412D41
DARK_PALE_FUCHSIA      equ 0xE5  ; #412D3D
DARK_PALE_ROSE         equ 0xE6  ; #412D35
DARK_PALE_CRIMSON      equ 0xE7  ; #412D31
DARK_PALE_RED          equ 0xE8  ; #412D2D
DARK_PALE_VERMILION    equ 0xE9  ; #41312D
DARK_PALE_ORANGE       equ 0xEA  ; #41352D
DARK_PALE_AMBER        equ 0xEB  ; #413D2D
DARK_PALE_YELLOW       equ 0xEC  ; #41412D
DARK_PALE_LIME         equ 0xED  ; #3D412D
DARK_PALE_CHARTREUSE   equ 0xEE  ; #35412D
DARK_PALE_LEAF         equ 0xEF  ; #31412D
DARK_PALE_GREEN        equ 0xF0  ; #2D412D
DARK_PALE_EMERALD      equ 0xF1  ; #2D4131
DARK_PALE_SPRING       equ 0xF2  ; #2D4135
DARK_PALE_TURQUOISE    equ 0xF3  ; #2D413D
DARK_PALE_CYAN         equ 0xF4  ; #2D4141
DARK_PALE_SKY          equ 0xF5  ; #2D3D41
DARK_PALE_AZURE        equ 0xF6  ; #2D3541
DARK_PALE_COBALT       equ 0xF7  ; #2D3141

; 0xF8 - 0xFF are black
