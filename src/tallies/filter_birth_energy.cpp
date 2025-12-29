#include "openmc/tallies/filter_birth_energy.h"
#include "openmc/search.h"

namespace openmc {
    void BirthEnergyFilter::get_bins(const Particle& p, TallyEstimator estimator,
    				     std::vector<int>& bins, std::vector<double>& weights) const {
      // On utilise p.E_birth au lieu de p.E
      if (p.E_birth >= bins_.front() && p.E_birth <= bins_.back()) {
    	auto i = lower_bound_index(bins_.begin(), bins_.end(), p.E_birth);
    	bins.push_back(i);
    	weights.push_back(1.0);
      }
    }
} // namespace openmc
