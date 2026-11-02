#pragma once

#include "../../Common.h"

enum eExplosionTag : u32
{
    EXPLOSIONTAG_GRENADE,
    EXPLOSIONTAG_MOLOTOV,
    EXPLOSIONTAG_ROCKET,
    EXPLOSIONTAG_HI_OCTANE,
    EXPLOSIONTAG_CAR,
    EXPLOSIONTAG_PLANE,
    EXPLOSIONTAG_PETROL_PUMP,
    EXPLOSIONTAG_BIKE,
    EXPLOSIONTAG_DIR_STEAM,
    EXPLOSIONTAG_DIR_FLAME,
    EXPLOSIONTAG_DIR_WATER_HYDRANT,
    EXPLOSIONTAG_DIR_GAS_CANISTER,
    EXPLOSIONTAG_BOAT,
    EXPLOSIONTAG_SHIP_DESTROY,
    EXPLOSIONTAG_TRUCK,
    EXPLOSIONTAG_EPISODIC_1, // Grenade launcher
    EXPLOSIONTAG_EPISODIC_2, // explosive shotgun
    EXPLOSIONTAG_EPISODIC_3, // Anhialator bullets
    EXPLOSIONTAG_EPISODIC_4, // APC explosive rounds
    EXPLOSIONTAG_EPISODIC_5, // Buzzard heli rockets
    EXPLOSIONTAG_EPISODIC_6, // Non-sorted explosions for Sexy Time mission/red explosion
    EXPLOSIONTAG_EPISODIC_7, // Sitcky bomb explosions
    EXPLOSIONTAG_EPISODIC_8, // Super punch cheat explosions
    EXPLOSIONTAG_EPISODIC_9, // Invisible and will lag out explosions
    EXPLOSIONTAG_EPISODIC_10,// Invisible and will lag out explosions
    EXPLOSIONTAG_UNKNOWN,    // Freezes/invisible and will lag out explosions
};