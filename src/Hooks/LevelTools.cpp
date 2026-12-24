#include <Geode/modify/LevelTools.hpp>

using namespace geode::prelude;

class $modify(LevelTools)
{
    static bool verifyLevelIntegrity(std::string verifyString, int levelID)
    {
        return true;
    }

    static GJGameLevel* getLevel(int levelID, bool loaded) {

        auto level = LevelTools::getLevel(levelID, loaded);

        switch (levelID) {
        case 1:
            level->m_levelName = "Stereo Madness";
            level->m_audioTrack = 0;
            level->m_stars = 3;
            level->m_difficulty = GJDifficulty::Normal;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 2:
            level->m_levelName = "Back on Track";
            level->m_audioTrack = 1;
            level->m_stars = 4;
            level->m_difficulty = GJDifficulty::Normal;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 3:
            level->m_levelName = "Polargeist";
            level->m_audioTrack = 2;
            level->m_stars = 5;
            level->m_difficulty = GJDifficulty::Hard;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 4:
            level->m_levelName = "Dry Out";
            level->m_audioTrack = 3;
            level->m_stars = 6;
            level->m_difficulty = GJDifficulty::Hard;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 5:
            level->m_levelName = "Base After Base";
            level->m_audioTrack = 4;
            level->m_stars = 7;
            level->m_difficulty = GJDifficulty::Harder;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 6:
            level->m_levelName = "Cant Let Go";
            level->m_audioTrack = 5;
            level->m_stars = 8;
            level->m_difficulty = GJDifficulty::Harder;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 7:
            level->m_levelName = "Jumper";
            level->m_audioTrack = 6;
            level->m_stars = 9;
            level->m_difficulty = GJDifficulty::Insane;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 8:
            level->m_levelName = "Time Machine";
            level->m_audioTrack = 7;
            level->m_stars = 10;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::DemonEasy;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 9:
            level->m_levelName = "Cycles";
            level->m_audioTrack = 8;
            level->m_stars = 11;
            level->m_difficulty = GJDifficulty::Insane;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 10:
            level->m_levelName = "xStep";
            level->m_audioTrack = 9;
            level->m_stars = 12;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::DemonMedium;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 11:
            level->m_levelName = "Clutterfunk";
            level->m_audioTrack = 10;
            level->m_stars = 13;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::DemonMedium;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 12:
            level->m_levelName = "Theory Of Everything";
            level->m_audioTrack = 11;
            level->m_stars = 14;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::DemonEasy;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 13:
            level->m_levelName = "Electroman Adventures";
            level->m_audioTrack = 12;
            level->m_stars = 13;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::DemonEasy;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 14:
            level->m_levelName = "Clubstep";
            level->m_audioTrack = 13;
            level->m_stars = 20;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::Demon;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 15:
            level->m_levelName = "Electrodynamix";
            level->m_audioTrack = 14;
            level->m_stars = 15;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::DemonMedium;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 16:
            level->m_levelName = "Hexagon Force";
            level->m_audioTrack = 15;
            level->m_stars = 14;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::DemonEasy;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 17:
            level->m_levelName = "Blast Processing";
            level->m_audioTrack = 16;
            level->m_stars = 12;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::DemonEasy;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 18:
            level->m_levelName = "Theory of Everything 2";
            level->m_audioTrack = 17;
            level->m_stars = 25;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::DemonInsane;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 19:
            level->m_levelName = "Geometrical Dominator";
            level->m_audioTrack = 18;
            level->m_stars = 12;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::DemonEasy;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 20:
            level->m_levelName = "Deadlocked";
            level->m_audioTrack = 19;
            level->m_stars = 30;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::DemonExtreme;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 21:
            level->m_levelName = "Fingerdash";
            level->m_audioTrack = 20;
            level->m_stars = 14;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::DemonEasy;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        case 22:
            level->m_levelName = "Dash";
            level->m_audioTrack = 21;
            level->m_stars = 15;
            level->m_demon = 1;
            level->m_difficulty = GJDifficulty::DemonMedium;
            level->m_requiredCoins = 0;
            level->m_timestamp = 0;
            level->m_coins = 3;
            break;
        default:
            return level;
        }



        if (!loaded) {
            level->m_levelString = LocalLevelManager::sharedState()->getMainLevelString(levelID);
        }
        level->m_levelID = levelID;
        level->m_levelType = GJLevelType::Main;

        return level;


    }
};
